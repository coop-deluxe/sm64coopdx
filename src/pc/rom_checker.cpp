#include <fstream>
#include <iostream>
#include <vector>
#include <filesystem>
#include <sstream>
#include <cstring>

#if defined(_WIN32)
#include <windows.h>
#endif

extern "C" {
#include "platform.h"
#include "mods/mods_utils.h" // for path_ends_with
#include "mods/mod_cache.h"  // for md5 hashing
#include "mods/mods.h"
#include "loading.h"
#include "fs/fs.h"
#include "pc/cliopts.h"
#include "pc/terminal.h"
}

namespace fs = std::filesystem;

bool gRomIsValid = false;
char gRomFilename[SYS_MAX_PATH] = "";

// why the last rom checked was valid but could not be copied to the user folder
static std::string sRomCopyError;

struct VanillaMD5 {
    const char *localizationName;
    const char *md5;
};

// lookup table for vanilla sm64 roms
static struct VanillaMD5 sVanillaMD5[] = {
    // { "eu", "45676429ef6b90e65b517129b700308e" },
    // { "jp", "85d61f5525af708c9f1e84dce6dc10e9" },
    // { "sh", "2d727c3278aa232d94f2fb45aec4d303" },
    { "us", "20b854b239203baf6c961b850a4a51a2" },
    { NULL, NULL },
};

inline static void rename_tmp_folder() {
    std::string userPath = fs_get_write_path("");
    std::string oldPath = userPath + "tmp";
    std::string newPath = userPath + TMP_DIRECTORY;
    if (fs::exists(oldPath) && !fs::exists(newPath)) {
#if defined(_WIN32)
        SetFileAttributesA(oldPath.c_str(), FILE_ATTRIBUTE_HIDDEN);
#endif
        fs::rename(oldPath, newPath);
    }
}

static bool is_rom_valid(const std::string romPath) {
    sRomCopyError.clear();
    u8 dataHash[16] = { 0 };
    mod_cache_md5(romPath.c_str(), dataHash);

    std::stringstream ss;
    for (int i = 0; i < 16; i++) {
        ss << std::hex << std::setw(2) << std::setfill('0') << static_cast<int>(dataHash[i]);
    }

    for (VanillaMD5 *md5 = sVanillaMD5; md5->localizationName != NULL; md5++) {
        if (md5->md5 == ss.str()) {
            std::string destPath = fs_get_write_path("") + std::string("baserom.") + md5->localizationName + ".z64";

            // Copy the rom to the user path, replacing a file there that is not the same rom
            u8 destHash[16] = { 0 };
            mod_cache_md5(destPath.c_str(), destHash);
            bool destIsSameRom = !memcmp(destHash, dataHash, 16);
            if (romPath != destPath && !destIsSameRom) {
                std::error_code ec;
                std::filesystem::copy_file(
                    std::filesystem::path(romPath),
                    std::filesystem::path(destPath),
                    std::filesystem::copy_options::overwrite_existing,
                    ec
                );
                if (ec) { // e.g. the old baserom is read-only or locked
                    sRomCopyError = "could not copy the rom to " + destPath + ": " + ec.message();
                    log_to_terminal("ERROR: %s\n", sRomCopyError.c_str());
                    return false;
                }
            }

            snprintf(gRomFilename, SYS_MAX_PATH, "%s", destPath.c_str()); // Load the copied rom
            gRomIsValid = true;
            return true;
        }
    }

    return false;
}

inline static bool scan_path_for_rom(const char *dir) {
    for (const auto &entry: std::filesystem::directory_iterator(dir)) {
        std::string path = entry.path().generic_string();
        if (path_ends_with(path.c_str(), ".z64")) {
            if (is_rom_valid(path)) { return true; }
        }
    }
    return false;
}

static bool is_rom_path_arg_valid(void) {
    const char *path = gCLIOpts.romPath;
#if defined(_WIN32)
    // same as dropped files: the short path survives non-ASCII folder names
    char shortPath[SYS_MAX_PATH];
    if (sys_windows_short_path_from_mbs(shortPath, SYS_MAX_PATH, path)) { path = shortPath; }
#endif
    return is_rom_valid(path);
}

static void append_loading_note(const char *note) {
    // cut the note short rather than overflow the loading text
    char *str = gCurrLoadingSegment.str;
    size_t len = strlen(str);
    snprintf(str + len, sizeof(gCurrLoadingSegment.str) - len, "\n\\#ffc000\\%s", note);
}

extern "C" {
void legacy_folder_handler(void) {
    rename_tmp_folder();
}

bool main_rom_handler(void) {
    // the player asked for this exact ROM, so a wrong one is an error rather than a reason to look elsewhere
    // sys_fatal also shows a message box, as stdout is gone on Windows without a console
    if (gCLIOpts.romPath[0] && !is_rom_path_arg_valid()) {
        if (!sRomCopyError.empty()) { sys_fatal("%s", sRomCopyError.c_str()); }
        sys_fatal("could not find valid vanilla us sm64 rom at the path given with --rom-path");
    }
    if (gRomIsValid) { return true; }
    if (scan_path_for_rom(fs_get_write_path(""))) { return true; }
    scan_path_for_rom(sys_exe_path_dir());
    return gRomIsValid;
}

void rom_on_drop_file(const char *path) {
    static bool hasDroppedInvalidFile = false;
    static bool hasFailedRomCopy = false;
    if (strlen(path) == 0 || is_rom_valid(path)) { return; }
    if (!sRomCopyError.empty()) {
        // the full error, with the path, is in the log: the loading text only has room for a short note
        if (!hasFailedRomCopy) {
            hasFailedRomCopy = true;
            append_loading_note("The rom you last dropped could not be copied to the user folder.");
        }
    } else if (!hasDroppedInvalidFile) {
        hasDroppedInvalidFile = true;
        append_loading_note("The file you last dropped was not a valid, vanilla SM64 rom.");
    }
}
}
