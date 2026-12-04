static const Lights1 toad_player_white_lights_group = gdSPDefLights1(
    0x7F, 0x7F, 0x7F,
    0xFF, 0xFF, 0xFF, 0x28, 0x28, 0x28);

static const Lights1 toad_player_beige_lights_group = gdSPDefLights1(
    0x7F, 0x69, 0x4E,
    0xFE, 0xD5, 0xA1, 0x28, 0x28, 0x28);

static const Lights1 toad_player_vest_lights_group = gdSPDefLights1(
    0x1C, 0xE, 0x59,
    0x42, 0x27, 0xB5, 0x28, 0x28, 0x28);

static const Lights1 toad_player_brown_lights_group = gdSPDefLights1(
    0x30, 0x1B, 0x8,
    0x68, 0x40, 0x1B, 0x28, 0x28, 0x28);

#include "actors/mario/mario_externs.h"
#define toad_player_texture_metal              mario_texture_metal
#define toad_player_texture_wings_half_1       mario_texture_wings_half_1
#define toad_player_texture_wings_half_2       mario_texture_wings_half_2
#define toad_player_texture_metal_wings_half_1 mario_texture_metal_wings_half_1
#define toad_player_texture_metal_wings_half_2 mario_texture_metal_wings_half_2

ALIGNED8 const Texture toad_player_texture_head[] = {
    #include "actors/toad_player/custom_toad_head.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_hair[] = {
    #include "actors/toad_player/custom_toad_hair.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_hair_metal[] = {
    #include "actors/toad_player/custom_toad_hair_metal.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_front[] = {
    #include "actors/toad_player/custom_toad_eyes_center.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_front_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_center.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_half_closed[] = {
    #include "actors/toad_player/custom_toad_eyes_half_closed.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_half_closed_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_half_closed.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_closed[] = {
    #include "actors/toad_player/custom_toad_eyes_closed.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_closed_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_closed.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_right[] = {
    #include "actors/toad_player/custom_toad_eyes_left.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_right_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_left.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_left[] = {
    #include "actors/toad_player/custom_toad_eyes_right.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_left_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_right.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_up[] = {
    #include "actors/toad_player/custom_toad_eyes_up.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_up_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_up.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_down[] = {
    #include "actors/toad_player/custom_toad_eyes_down.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_down_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_down.ia16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_dead[] = {
    #include "actors/toad_player/custom_toad_eyes_dead.rgba16.inc.c"
};

ALIGNED8 const Texture toad_player_texture_eyes_dead_shine[] = {
    #include "actors/toad_player/custom_toad_eyes_dead.ia16.inc.c"
};

static const Vtx toad_player_left_arm_shared_dl_vertex[20] = {
    {{ {-5, -10, 2}, 0, {0, 0}, {200, 147, 34, 255} }},
    {{ {-10, -6, 0}, 0, {0, 0}, {148, 190, 15, 255} }},
    {{ {-10, -4, -6}, 0, {0, 0}, {152, 214, 197, 255} }},
    {{ {-5, 0, 10}, 0, {0, 0}, {199, 254, 114, 255} }},
    {{ {19, 0, 15}, 0, {0, 0}, {20, 255, 125, 255} }},
    {{ {19, -17, 4}, 0, {0, 0}, {23, 137, 38, 255} }},
    {{ {-5, -6, -9}, 0, {0, 0}, {206, 191, 159, 255} }},
    {{ {-10, 4, -6}, 0, {0, 0}, {152, 43, 197, 255} }},
    {{ {-10, 6, 0}, 0, {0, 0}, {148, 66, 13, 255} }},
    {{ {-10, 0, 5}, 0, {0, 0}, {146, 255, 64, 255} }},
    {{ {-5, 10, 2}, 0, {0, 0}, {199, 109, 31, 255} }},
    {{ {19, 17, 4}, 0, {0, 0}, {25, 119, 36, 255} }},
    {{ {26, 11, 2}, 0, {0, 0}, {107, 65, 19, 255} }},
    {{ {26, 0, 11}, 0, {0, 0}, {99, 0, 80, 255} }},
    {{ {26, -11, 2}, 0, {0, 0}, {108, 192, 22, 255} }},
    {{ {26, -7, -10}, 0, {0, 0}, {101, 216, 190, 255} }},
    {{ {19, -10, -13}, 0, {0, 0}, {17, 184, 153, 255} }},
    {{ {-5, 6, -9}, 0, {0, 0}, {206, 66, 160, 255} }},
    {{ {19, 10, -13}, 0, {0, 0}, {18, 73, 154, 255} }},
    {{ {26, 7, -10}, 0, {0, 0}, {100, 43, 191, 255} }},
};

const Gfx toad_player_left_arm_shared_dl[] = {
    gsSPVertex(toad_player_left_arm_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(3, 0, 4, 0, 0, 5, 4, 0),
    gsSP2Triangles(0, 6, 5, 0, 0, 2, 6, 0),
    gsSP2Triangles(6, 2, 7, 0, 8, 7, 2, 0),
    gsSP2Triangles(2, 1, 8, 0, 1, 9, 8, 0),
    gsSP2Triangles(3, 9, 1, 0, 10, 9, 3, 0),
    gsSP2Triangles(10, 3, 11, 0, 3, 4, 11, 0),
    gsSP2Triangles(4, 12, 11, 0, 4, 13, 12, 0),
    gsSP2Triangles(14, 13, 4, 0, 5, 14, 4, 0),
    gsSP2Triangles(15, 14, 5, 0, 16, 15, 5, 0),
    gsSP2Triangles(6, 16, 5, 0, 6, 17, 16, 0),
    gsSP2Triangles(6, 7, 17, 0, 17, 7, 8, 0),
    gsSP2Triangles(17, 8, 10, 0, 10, 8, 9, 0),
    gsSP2Triangles(17, 10, 18, 0, 10, 11, 18, 0),
    gsSP2Triangles(11, 12, 18, 0, 12, 19, 18, 0),
    gsSP2Triangles(19, 12, 14, 0, 12, 13, 14, 0),
    gsSP2Triangles(19, 14, 15, 0, 18, 19, 15, 0),
    gsSP2Triangles(18, 15, 16, 0, 17, 18, 16, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_left_forearm_shared_dl_vertex[16] = {
    {{ {1, -10, -13}, 0, {0, 0}, {208, 190, 159, 255} }},
    {{ {-6, -7, -10}, 0, {0, 0}, {155, 216, 190, 255} }},
    {{ {-6, 7, -10}, 0, {0, 0}, {156, 43, 191, 255} }},
    {{ {1, -17, 4}, 0, {0, 0}, {198, 148, 34, 255} }},
    {{ {25, -24, 6}, 0, {0, 0}, {37, 140, 36, 255} }},
    {{ {25, -15, -18}, 0, {0, 0}, {37, 185, 157, 255} }},
    {{ {1, 10, -13}, 0, {0, 0}, {206, 65, 159, 255} }},
    {{ {-6, 11, 2}, 0, {0, 0}, {148, 65, 15, 255} }},
    {{ {-6, 0, 11}, 0, {0, 0}, {156, 251, 79, 255} }},
    {{ {-6, -11, 2}, 0, {0, 0}, {148, 192, 22, 255} }},
    {{ {1, 0, 15}, 0, {0, 0}, {207, 255, 117, 255} }},
    {{ {25, 0, 22}, 0, {0, 0}, {37, 0, 121, 255} }},
    {{ {40, 0, -1}, 0, {0, 0}, {127, 0, 254, 255} }},
    {{ {25, 15, -18}, 0, {0, 0}, {37, 71, 157, 255} }},
    {{ {1, 17, 4}, 0, {0, 0}, {199, 108, 34, 255} }},
    {{ {25, 24, 6}, 0, {0, 0}, {38, 116, 37, 255} }},
};

const Gfx toad_player_left_forearm_shared_dl[] = {
    gsSPVertex(toad_player_left_forearm_shared_dl_vertex + 0, 16, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(3, 0, 4, 0, 0, 5, 4, 0),
    gsSP2Triangles(0, 6, 5, 0, 0, 2, 6, 0),
    gsSP2Triangles(6, 2, 7, 0, 8, 7, 2, 0),
    gsSP2Triangles(8, 2, 1, 0, 9, 8, 1, 0),
    gsSP2Triangles(3, 9, 1, 0, 10, 9, 3, 0),
    gsSP2Triangles(10, 3, 11, 0, 3, 4, 11, 0),
    gsSP2Triangles(4, 12, 11, 0, 5, 12, 4, 0),
    gsSP2Triangles(13, 12, 5, 0, 6, 13, 5, 0),
    gsSP2Triangles(6, 14, 13, 0, 6, 7, 14, 0),
    gsSP2Triangles(14, 7, 8, 0, 14, 8, 10, 0),
    gsSP2Triangles(10, 8, 9, 0, 14, 10, 15, 0),
    gsSP2Triangles(10, 11, 15, 0, 11, 12, 15, 0),
    gsSP2Triangles(15, 12, 13, 0, 14, 15, 13, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_left_hand_closed_shared_dl_vertex[20] = {
    {{ {7, -14, -18}, 0, {0, 0}, {191, 181, 177, 255} }},
    {{ {-5, 14, -18}, 0, {0, 0}, {171, 23, 164, 255} }},
    {{ {11, 5, -21}, 0, {0, 0}, {213, 5, 137, 255} }},
    {{ {-9, -4, 1}, 0, {0, 0}, {138, 208, 4, 255} }},
    {{ {10, -22, 6}, 0, {0, 0}, {205, 144, 30, 255} }},
    {{ {37, -16, -30}, 0, {0, 0}, {31, 182, 158, 255} }},
    {{ {26, 7, -30}, 0, {0, 0}, {243, 21, 131, 255} }},
    {{ {10, 36, -12}, 0, {0, 0}, {209, 93, 184, 255} }},
    {{ {-8, 23, 6}, 0, {0, 0}, {141, 46, 28, 255} }},
    {{ {1, 0, 22}, 0, {0, 0}, {184, 227, 100, 255} }},
    {{ {26, -24, 9}, 0, {0, 0}, {13, 142, 54, 255} }},
    {{ {52, -14, 6}, 0, {0, 0}, {102, 192, 41, 255} }},
    {{ {48, -2, -22}, 0, {0, 0}, {105, 252, 185, 255} }},
    {{ {43, 11, -22}, 0, {0, 0}, {73, 48, 164, 255} }},
    {{ {24, 32, -17}, 0, {0, 0}, {22, 85, 164, 255} }},
    {{ {25, 47, 9}, 0, {0, 0}, {20, 121, 35, 255} }},
    {{ {2, 35, 9}, 0, {0, 0}, {180, 89, 50, 255} }},
    {{ {14, 6, 27}, 0, {0, 0}, {238, 247, 125, 255} }},
    {{ {40, 17, 27}, 0, {0, 0}, {64, 24, 107, 255} }},
    {{ {48, 24, -5}, 0, {0, 0}, {108, 64, 235, 255} }},
};

const Gfx toad_player_left_hand_closed_shared_dl[] = {
    gsSPVertex(toad_player_left_hand_closed_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(3, 0, 4, 0, 0, 5, 4, 0),
    gsSP2Triangles(0, 2, 5, 0, 2, 6, 5, 0),
    gsSP2Triangles(6, 2, 7, 0, 7, 2, 1, 0),
    gsSP2Triangles(1, 8, 7, 0, 8, 1, 3, 0),
    gsSP2Triangles(3, 9, 8, 0, 4, 9, 3, 0),
    gsSP2Triangles(4, 10, 9, 0, 5, 10, 4, 0),
    gsSP2Triangles(5, 11, 10, 0, 5, 12, 11, 0),
    gsSP2Triangles(6, 12, 5, 0, 6, 13, 12, 0),
    gsSP2Triangles(14, 13, 6, 0, 6, 7, 14, 0),
    gsSP2Triangles(15, 14, 7, 0, 7, 16, 15, 0),
    gsSP2Triangles(8, 16, 7, 0, 16, 8, 9, 0),
    gsSP2Triangles(17, 16, 9, 0, 10, 17, 9, 0),
    gsSP2Triangles(10, 11, 17, 0, 11, 18, 17, 0),
    gsSP2Triangles(11, 19, 18, 0, 12, 19, 11, 0),
    gsSP2Triangles(13, 19, 12, 0, 13, 14, 19, 0),
    gsSP2Triangles(15, 19, 14, 0, 18, 19, 15, 0),
    gsSP2Triangles(17, 18, 15, 0, 17, 15, 16, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_arm_shared_dl_vertex[20] = {
    {{ {-5, 10, -2}, 0, {0, 0}, {199, 109, 225, 255} }},
    {{ {19, 17, -4}, 0, {0, 0}, {25, 119, 220, 255} }},
    {{ {-5, 0, -10}, 0, {0, 0}, {199, 254, 142, 255} }},
    {{ {19, 10, 13}, 0, {0, 0}, {18, 73, 102, 255} }},
    {{ {-5, 6, 9}, 0, {0, 0}, {206, 66, 96, 255} }},
    {{ {-10, 6, 0}, 0, {0, 0}, {148, 66, 243, 255} }},
    {{ {-10, 0, -5}, 0, {0, 0}, {146, 255, 192, 255} }},
    {{ {-10, -6, 0}, 0, {0, 0}, {148, 190, 241, 255} }},
    {{ {-5, -10, -2}, 0, {0, 0}, {200, 147, 222, 255} }},
    {{ {19, 0, -15}, 0, {0, 0}, {20, 255, 131, 255} }},
    {{ {26, 11, -2}, 0, {0, 0}, {107, 65, 237, 255} }},
    {{ {26, 7, 10}, 0, {0, 0}, {100, 43, 65, 255} }},
    {{ {26, -7, 10}, 0, {0, 0}, {101, 216, 66, 255} }},
    {{ {19, -10, 13}, 0, {0, 0}, {17, 184, 103, 255} }},
    {{ {-5, -6, 9}, 0, {0, 0}, {206, 191, 97, 255} }},
    {{ {-10, 4, 6}, 0, {0, 0}, {152, 43, 59, 255} }},
    {{ {-10, -4, 6}, 0, {0, 0}, {152, 214, 59, 255} }},
    {{ {19, -17, -4}, 0, {0, 0}, {23, 137, 218, 255} }},
    {{ {26, -11, -2}, 0, {0, 0}, {108, 192, 234, 255} }},
    {{ {26, 0, -11}, 0, {0, 0}, {99, 0, 176, 255} }},
};

const Gfx toad_player_right_arm_shared_dl[] = {
    gsSPVertex(toad_player_right_arm_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(4, 3, 0, 0, 4, 0, 5, 0),
    gsSP2Triangles(0, 6, 5, 0, 0, 2, 6, 0),
    gsSP2Triangles(2, 7, 6, 0, 2, 8, 7, 0),
    gsSP2Triangles(2, 9, 8, 0, 2, 1, 9, 0),
    gsSP2Triangles(9, 1, 10, 0, 1, 3, 10, 0),
    gsSP2Triangles(10, 3, 11, 0, 3, 12, 11, 0),
    gsSP2Triangles(3, 13, 12, 0, 4, 13, 3, 0),
    gsSP2Triangles(14, 13, 4, 0, 14, 4, 15, 0),
    gsSP2Triangles(4, 5, 15, 0, 5, 16, 15, 0),
    gsSP2Triangles(16, 5, 7, 0, 7, 5, 6, 0),
    gsSP2Triangles(8, 16, 7, 0, 8, 14, 16, 0),
    gsSP2Triangles(8, 17, 14, 0, 8, 9, 17, 0),
    gsSP2Triangles(17, 9, 18, 0, 18, 9, 19, 0),
    gsSP2Triangles(9, 10, 19, 0, 10, 18, 19, 0),
    gsSP2Triangles(11, 18, 10, 0, 11, 12, 18, 0),
    gsSP2Triangles(12, 17, 18, 0, 13, 17, 12, 0),
    gsSP2Triangles(14, 17, 13, 0, 14, 15, 16, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_forearm_shared_dl_vertex[16] = {
    {{ {1, 10, 13}, 0, {0, 0}, {206, 65, 97, 255} }},
    {{ {-6, 11, -2}, 0, {0, 0}, {148, 65, 241, 255} }},
    {{ {-6, 7, 10}, 0, {0, 0}, {156, 43, 65, 255} }},
    {{ {1, 17, -4}, 0, {0, 0}, {199, 108, 222, 255} }},
    {{ {25, 15, 18}, 0, {0, 0}, {37, 71, 99, 255} }},
    {{ {25, -15, 18}, 0, {0, 0}, {37, 185, 99, 255} }},
    {{ {1, -10, 13}, 0, {0, 0}, {208, 190, 97, 255} }},
    {{ {-6, -7, 10}, 0, {0, 0}, {155, 216, 66, 255} }},
    {{ {-6, 0, -11}, 0, {0, 0}, {156, 251, 177, 255} }},
    {{ {1, 0, -15}, 0, {0, 0}, {207, 255, 139, 255} }},
    {{ {25, 24, -6}, 0, {0, 0}, {38, 116, 219, 255} }},
    {{ {40, 0, 1}, 0, {0, 0}, {127, 0, 2, 255} }},
    {{ {25, -24, -6}, 0, {0, 0}, {37, 140, 220, 255} }},
    {{ {1, -17, -4}, 0, {0, 0}, {198, 148, 222, 255} }},
    {{ {-6, -11, -2}, 0, {0, 0}, {148, 192, 234, 255} }},
    {{ {25, 0, -22}, 0, {0, 0}, {37, 0, 135, 255} }},
};

const Gfx toad_player_right_forearm_shared_dl[] = {
    gsSPVertex(toad_player_right_forearm_shared_dl_vertex + 0, 16, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(0, 4, 3, 0, 0, 5, 4, 0),
    gsSP2Triangles(6, 5, 0, 0, 6, 0, 2, 0),
    gsSP2Triangles(6, 2, 7, 0, 8, 7, 2, 0),
    gsSP2Triangles(8, 2, 1, 0, 3, 8, 1, 0),
    gsSP2Triangles(3, 9, 8, 0, 3, 10, 9, 0),
    gsSP2Triangles(3, 4, 10, 0, 10, 4, 11, 0),
    gsSP2Triangles(4, 5, 11, 0, 5, 12, 11, 0),
    gsSP2Triangles(6, 12, 5, 0, 13, 12, 6, 0),
    gsSP2Triangles(13, 6, 7, 0, 13, 7, 14, 0),
    gsSP2Triangles(14, 7, 8, 0, 9, 14, 8, 0),
    gsSP2Triangles(9, 13, 14, 0, 9, 15, 13, 0),
    gsSP2Triangles(9, 10, 15, 0, 15, 10, 11, 0),
    gsSP2Triangles(12, 15, 11, 0, 13, 15, 12, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_closed_shared_dl_vertex[20] = {
    {{ {7, -14, 18}, 0, {0, 0}, {191, 181, 79, 255} }},
    {{ {11, 5, 21}, 0, {0, 0}, {213, 5, 119, 255} }},
    {{ {-5, 14, 18}, 0, {0, 0}, {171, 23, 92, 255} }},
    {{ {37, -16, 30}, 0, {0, 0}, {31, 182, 98, 255} }},
    {{ {10, -22, -6}, 0, {0, 0}, {205, 144, 226, 255} }},
    {{ {-9, -4, -1}, 0, {0, 0}, {138, 208, 252, 255} }},
    {{ {-8, 23, -6}, 0, {0, 0}, {141, 46, 228, 255} }},
    {{ {10, 36, 12}, 0, {0, 0}, {209, 93, 72, 255} }},
    {{ {26, 7, 30}, 0, {0, 0}, {243, 21, 125, 255} }},
    {{ {48, -2, 22}, 0, {0, 0}, {105, 252, 71, 255} }},
    {{ {52, -14, -6}, 0, {0, 0}, {102, 192, 215, 255} }},
    {{ {26, -24, -9}, 0, {0, 0}, {13, 142, 202, 255} }},
    {{ {1, 0, -22}, 0, {0, 0}, {184, 227, 156, 255} }},
    {{ {2, 35, -9}, 0, {0, 0}, {180, 89, 206, 255} }},
    {{ {25, 47, -9}, 0, {0, 0}, {20, 121, 221, 255} }},
    {{ {24, 32, 17}, 0, {0, 0}, {22, 85, 92, 255} }},
    {{ {43, 11, 22}, 0, {0, 0}, {73, 48, 92, 255} }},
    {{ {48, 24, 5}, 0, {0, 0}, {108, 64, 21, 255} }},
    {{ {40, 17, -27}, 0, {0, 0}, {64, 24, 149, 255} }},
    {{ {14, 6, -27}, 0, {0, 0}, {238, 247, 131, 255} }},
};

const Gfx toad_player_right_hand_closed_shared_dl[] = {
    gsSPVertex(toad_player_right_hand_closed_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(0, 4, 3, 0, 5, 4, 0, 0),
    gsSP2Triangles(5, 0, 2, 0, 6, 5, 2, 0),
    gsSP2Triangles(2, 7, 6, 0, 7, 2, 1, 0),
    gsSP2Triangles(8, 7, 1, 0, 1, 3, 8, 0),
    gsSP2Triangles(8, 3, 9, 0, 3, 10, 9, 0),
    gsSP2Triangles(3, 11, 10, 0, 3, 4, 11, 0),
    gsSP2Triangles(4, 12, 11, 0, 4, 5, 12, 0),
    gsSP2Triangles(5, 6, 12, 0, 13, 12, 6, 0),
    gsSP2Triangles(6, 7, 13, 0, 7, 14, 13, 0),
    gsSP2Triangles(14, 7, 15, 0, 8, 15, 7, 0),
    gsSP2Triangles(15, 8, 16, 0, 8, 9, 16, 0),
    gsSP2Triangles(16, 9, 17, 0, 9, 10, 17, 0),
    gsSP2Triangles(10, 18, 17, 0, 10, 19, 18, 0),
    gsSP2Triangles(11, 19, 10, 0, 11, 12, 19, 0),
    gsSP2Triangles(19, 12, 13, 0, 19, 13, 14, 0),
    gsSP2Triangles(19, 14, 18, 0, 18, 14, 17, 0),
    gsSP2Triangles(14, 15, 17, 0, 16, 17, 15, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_left_foot_shared_dl_vertex[20] = {
    {{{64, -29, 20}, 0, {0, 0}, {0x4D, 0xA8, 0x33, 0xFF}}},
    {{{64, -29, -15}, 0, {0, 0}, {0x3B, 0x97, 0xD8, 0xFF}}},
    {{{80, -1, -20}, 0, {0, 0}, {0x5F, 0x4F, 0xE2, 0xFF}}},
    {{{31, -37, 20}, 0, {0, 0}, {0xE7, 0x88, 0x20, 0xFF}}},
    {{{40, -22, 38}, 0, {0, 0}, {0xEF, 0xB6, 0x66, 0xFF}}},
    {{{55, 7, 48}, 0, {0, 0}, {0x23, 0x17, 0x78, 0xFF}}},
    {{{80, -1, 25}, 0, {0, 0}, {0x75, 0x03, 0x31, 0xFF}}},
    {{{6, 23, 36}, 0, {0, 0}, {0xF3, 0x57, 0x5B, 0xFF}}},
    {{{-18, 31, 19}, 0, {0, 0}, {0xA6, 0x45, 0x39, 0xFF}}},
    {{{-18, 31, -14}, 0, {0, 0}, {0xCC, 0x6B, 0xD4, 0xFF}}},
    {{{6, 23, -31}, 0, {0, 0}, {0xDC, 0x2E, 0x8F, 0xFF}}},
    {{{55, 7, -43}, 0, {0, 0}, {0x25, 0x14, 0x88, 0xFF}}},
    {{{40, -22, -33}, 0, {0, 0}, {0x03, 0xC3, 0x91, 0xFF}}},
    {{{31, -37, -15}, 0, {0, 0}, {0xE0, 0x92, 0xC9, 0xFF}}},
    {{{-5, -11, -11}, 0, {0, 0}, {0xA9, 0xA7, 0xE8, 0xFF}}},
    {{{-5, -11, 16}, 0, {0, 0}, {0xB0, 0xAA, 0x31, 0xFF}}},
    {{{-2, -2, 29}, 0, {0, 0}, {0xC0, 0xDC, 0x68, 0xFF}}},
    {{{-20, 9, 16}, 0, {0, 0}, {0x92, 0xCE, 0x26, 0xFF}}},
    {{{-20, 9, -11}, 0, {0, 0}, {0x8F, 0xE6, 0xCC, 0xFF}}},
    {{{-2, -2, -24}, 0, {0, 0}, {0xBE, 0xCC, 0xA0, 0xFF}}},
};

const Gfx toad_player_left_foot_shared_dl[] = {
    gsSPVertex(toad_player_left_foot_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 1, 0, 3, 0),
    gsSP2Triangles(3, 0, 4, 0, 5, 4, 0, 0),
    gsSP2Triangles(5, 0, 6, 0, 0, 2, 6, 0),
    gsSP2Triangles(5, 6, 2, 0, 7, 5, 2, 0),
    gsSP2Triangles(7, 2, 8, 0, 2, 9, 8, 0),
    gsSP2Triangles(2, 10, 9, 0, 2, 11, 10, 0),
    gsSP2Triangles(2, 12, 11, 0, 2, 1, 12, 0),
    gsSP2Triangles(13, 12, 1, 0, 1, 3, 13, 0),
    gsSP2Triangles(14, 13, 3, 0, 14, 3, 15, 0),
    gsSP2Triangles(4, 15, 3, 0, 4, 16, 15, 0),
    gsSP2Triangles(16, 4, 5, 0, 16, 5, 7, 0),
    gsSP2Triangles(16, 7, 8, 0, 16, 8, 17, 0),
    gsSP2Triangles(18, 17, 8, 0, 18, 8, 9, 0),
    gsSP2Triangles(10, 18, 9, 0, 10, 19, 18, 0),
    gsSP2Triangles(12, 19, 10, 0, 12, 10, 11, 0),
    gsSP2Triangles(19, 12, 13, 0, 19, 13, 14, 0),
    gsSP2Triangles(14, 18, 19, 0, 17, 18, 14, 0),
    gsSP2Triangles(17, 14, 15, 0, 15, 16, 17, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_foot_shared_dl_vertex[20] = {
    {{{-17, 31, 14}, 0, {0, 0}, {0xA6, 0x45, 0x39, 0xFF}}},
    {{{81, -1, -25}, 0, {0, 0}, {0x5F, 0x4F, 0xE2, 0xFF}}},
    {{{-17, 31, -19}, 0, {0, 0}, {0xCC, 0x6B, 0xD4, 0xFF}}},
    {{{7, 23, 31}, 0, {0, 0}, {0xF3, 0x57, 0x5B, 0xFF}}},
    {{{-1, -2, 24}, 0, {0, 0}, {0xC0, 0xDC, 0x68, 0xFF}}},
    {{{-19, 8, 11}, 0, {0, 0}, {0x92, 0xCE, 0x26, 0xFF}}},
    {{{-19, 8, -16}, 0, {0, 0}, {0x8F, 0xE6, 0xCC, 0xFF}}},
    {{{7, 23, -36}, 0, {0, 0}, {0xDC, 0x2E, 0x8F, 0xFF}}},
    {{{56, 7, -48}, 0, {0, 0}, {0x25, 0x14, 0x88, 0xFF}}},
    {{{41, -22, -38}, 0, {0, 0}, {0x03, 0xC3, 0x91, 0xFF}}},
    {{{65, -30, -20}, 0, {0, 0}, {0x3B, 0x97, 0xD8, 0xFF}}},
    {{{65, -30, 15}, 0, {0, 0}, {0x4D, 0xA8, 0x33, 0xFF}}},
    {{{81, -1, 20}, 0, {0, 0}, {0x75, 0x03, 0x31, 0xFF}}},
    {{{56, 7, 43}, 0, {0, 0}, {0x23, 0x17, 0x78, 0xFF}}},
    {{{41, -22, 33}, 0, {0, 0}, {0xEF, 0xB6, 0x66, 0xFF}}},
    {{{-4, -11, 11}, 0, {0, 0}, {0xB0, 0xAA, 0x31, 0xFF}}},
    {{{-4, -11, -16}, 0, {0, 0}, {0xA9, 0xA7, 0xE8, 0xFF}}},
    {{{-1, -2, -29}, 0, {0, 0}, {0xBE, 0xCC, 0xA0, 0xFF}}},
    {{{32, -38, -20}, 0, {0, 0}, {0xE0, 0x92, 0xC9, 0xFF}}},
    {{{32, -38, 15}, 0, {0, 0}, {0xE7, 0x88, 0x20, 0xFF}}},
};

const Gfx toad_player_right_foot_shared_dl[] = {
    gsSPVertex(toad_player_right_foot_shared_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(0, 4, 3, 0, 0, 5, 4, 0),
    gsSP2Triangles(0, 6, 5, 0, 0, 2, 6, 0),
    gsSP2Triangles(6, 2, 7, 0, 1, 7, 2, 0),
    gsSP2Triangles(1, 8, 7, 0, 1, 9, 8, 0),
    gsSP2Triangles(1, 10, 9, 0, 1, 11, 10, 0),
    gsSP2Triangles(1, 12, 11, 0, 1, 13, 12, 0),
    gsSP2Triangles(3, 13, 1, 0, 13, 3, 4, 0),
    gsSP2Triangles(13, 4, 14, 0, 15, 14, 4, 0),
    gsSP2Triangles(4, 5, 15, 0, 16, 15, 5, 0),
    gsSP2Triangles(16, 5, 6, 0, 6, 17, 16, 0),
    gsSP2Triangles(6, 7, 17, 0, 7, 9, 17, 0),
    gsSP2Triangles(7, 8, 9, 0, 18, 17, 9, 0),
    gsSP2Triangles(18, 16, 17, 0, 16, 18, 19, 0),
    gsSP2Triangles(19, 18, 10, 0, 9, 10, 18, 0),
    gsSP2Triangles(19, 10, 11, 0, 11, 14, 19, 0),
    gsSP2Triangles(13, 14, 11, 0, 13, 11, 12, 0),
    gsSP2Triangles(15, 19, 14, 0, 16, 19, 15, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_torso_vest_dl_vertex[20] = {
    {{{2, 38, 81}, 0, {0, 0}, {0x2E, 0x33, 0x6B, 0xFF}}},
    {{{54, 58, 26}, 0, {0, 0}, {0x31, 0x5E, 0x45, 0xFF}}},
    {{{7, 73, 40}, 0, {0, 0}, {0x32, 0x55, 0x4F, 0xFF}}},
    {{{51, 36, 62}, 0, {0, 0}, {0x40, 0x2D, 0x64, 0xFF}}},
    {{{51, -19, 62}, 0, {0, 0}, {0x2E, 0xD5, 0x6E, 0xFF}}},
    {{{-2, -16, 81}, 0, {0, 0}, {0x26, 0xD6, 0x72, 0xFF}}},
    {{{-5, -68, 40}, 0, {0, 0}, {0x25, 0x91, 0x32, 0xFF}}},
    {{{51, -52, 31}, 0, {0, 0}, {0x35, 0x93, 0x26, 0xFF}}},
    {{{51, -52, -30}, 0, {0, 0}, {0x2B, 0x93, 0xCF, 0xFF}}},
    {{{-5, -68, -39}, 0, {0, 0}, {0x27, 0x93, 0xCD, 0xFF}}},
    {{{-2, -16, -80}, 0, {0, 0}, {0x28, 0xD5, 0x90, 0xFF}}},
    {{{51, -19, -61}, 0, {0, 0}, {0x37, 0xDF, 0x93, 0xFF}}},
    {{{51, 36, -61}, 0, {0, 0}, {0x3A, 0x32, 0x9B, 0xFF}}},
    {{{2, 38, -80}, 0, {0, 0}, {0x2C, 0x2F, 0x93, 0xFF}}},
    {{{7, 73, -39}, 0, {0, 0}, {0x2A, 0x5F, 0xB7, 0xFF}}},
    {{{54, 58, -25}, 0, {0, 0}, {0x3A, 0x5E, 0xC1, 0xFF}}},
    {{{85, 28, -35}, 0, {0, 0}, {0x4C, 0x23, 0xA0, 0xFF}}},
    {{{93, -26, -35}, 0, {0, 0}, {0x48, 0xA9, 0xC6, 0xFF}}},
    {{{93, -26, 36}, 0, {0, 0}, {0x4B, 0xCB, 0x57, 0xFF}}},
    {{{85, 28, 36}, 0, {0, 0}, {0x4E, 0x36, 0x55, 0xFF}}},
};

const Gfx toad_player_torso_vest_dl[] = {
    gsSPVertex(toad_player_torso_vest_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(0, 4, 3, 0, 0, 5, 4, 0),
    gsSP2Triangles(6, 4, 5, 0, 6, 7, 4, 0),
    gsSP2Triangles(6, 8, 7, 0, 6, 9, 8, 0),
    gsSP2Triangles(8, 9, 10, 0, 8, 10, 11, 0),
    gsSP2Triangles(10, 12, 11, 0, 10, 13, 12, 0),
    gsSP2Triangles(14, 12, 13, 0, 14, 15, 12, 0),
    gsSP2Triangles(12, 15, 16, 0, 16, 11, 12, 0),
    gsSP2Triangles(16, 17, 11, 0, 8, 11, 17, 0),
    gsSP2Triangles(17, 7, 8, 0, 17, 18, 7, 0),
    gsSP2Triangles(4, 7, 18, 0, 18, 3, 4, 0),
    gsSP2Triangles(18, 19, 3, 0, 1, 3, 19, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_torso_pants_dl_vertex[20] = {
    {{{-35, -25, 44}, 0, {0, 0}, {0x8F, 0xD1, 0x21, 0xFF}}},
    {{{-11, -52, -34}, 0, {0, 0}, {0xD0, 0x91, 0xDB, 0xFF}}},
    {{{-11, -52, 35}, 0, {0, 0}, {0xF5, 0x8A, 0x2E, 0xFF}}},
    {{{-35, -25, -43}, 0, {0, 0}, {0x99, 0xDC, 0xC0, 0xFF}}},
    {{{-35, 42, -43}, 0, {0, 0}, {0x95, 0x3A, 0xDB, 0xFF}}},
    {{{-35, 42, 44}, 0, {0, 0}, {0x9F, 0x2E, 0x44, 0xFF}}},
    {{{-4, -21, 71}, 0, {0, 0}, {0xDC, 0xD7, 0x73, 0xFF}}},
    {{{43, -18, 57}, 0, {0, 0}, {0x30, 0xCE, 0x6A, 0xFF}}},
    {{{43, -43, 29}, 0, {0, 0}, {0x2D, 0x8E, 0x21, 0xFF}}},
    {{{43, -43, -28}, 0, {0, 0}, {0x25, 0x8E, 0xD6, 0xFF}}},
    {{{-4, -21, -70}, 0, {0, 0}, {0xFE, 0xCC, 0x8C, 0xFF}}},
    {{{1, 33, -70}, 0, {0, 0}, {0xE2, 0x29, 0x8C, 0xFF}}},
    {{{1, 69, -34}, 0, {0, 0}, {0x04, 0x75, 0xCF, 0xFF}}},
    {{{1, 69, 35}, 0, {0, 0}, {0xE3, 0x75, 0x28, 0xFF}}},
    {{{1, 33, 71}, 0, {0, 0}, {0x05, 0x32, 0x75, 0xFF}}},
    {{{43, 30, 57}, 0, {0, 0}, {0x41, 0x23, 0x67, 0xFF}}},
    {{{43, 57, 29}, 0, {0, 0}, {0x33, 0x6C, 0x2B, 0xFF}}},
    {{{43, 57, -28}, 0, {0, 0}, {0x40, 0x69, 0xDF, 0xFF}}},
    {{{43, 30, -56}, 0, {0, 0}, {0x35, 0x2C, 0x96, 0xFF}}},
    {{{43, -18, -56}, 0, {0, 0}, {0x3D, 0xDA, 0x97, 0xFF}}},
};

const Gfx toad_player_torso_pants_dl[] = {
    gsSPVertex(toad_player_torso_pants_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(0, 4, 3, 0, 0, 5, 4, 0),
    gsSP2Triangles(5, 0, 6, 0, 2, 6, 0, 0),
    gsSP2Triangles(2, 7, 6, 0, 2, 8, 7, 0),
    gsSP2Triangles(2, 9, 8, 0, 2, 1, 9, 0),
    gsSP2Triangles(9, 1, 10, 0, 10, 1, 3, 0),
    gsSP2Triangles(3, 11, 10, 0, 3, 4, 11, 0),
    gsSP2Triangles(12, 11, 4, 0, 4, 13, 12, 0),
    gsSP2Triangles(4, 5, 13, 0, 14, 13, 5, 0),
    gsSP2Triangles(5, 6, 14, 0, 14, 6, 7, 0),
    gsSP2Triangles(14, 7, 15, 0, 14, 15, 16, 0),
    gsSP2Triangles(14, 16, 13, 0, 12, 13, 16, 0),
    gsSP2Triangles(12, 16, 17, 0, 12, 17, 18, 0),
    gsSP2Triangles(12, 18, 11, 0, 10, 11, 18, 0),
    gsSP2Triangles(10, 18, 19, 0, 9, 10, 19, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_torso_chest_dl_vertex[12] = {
    {{{43, 57, 29}, 0, {0, 0}, {0x33, 0x6C, 0x2B, 0xFF}}},
    {{{43, 30, 57}, 0, {0, 0}, {0x41, 0x23, 0x67, 0xFF}}},
    {{{89, 22, 21}, 0, {0, 0}, {0x6E, 0x36, 0x22, 0xFF}}},
    {{{89, -20, 21}, 0, {0, 0}, {0x60, 0xD0, 0x43, 0xFF}}},
    {{{43, -18, 57}, 0, {0, 0}, {0x30, 0xCE, 0x6A, 0xFF}}},
    {{{43, -43, 29}, 0, {0, 0}, {0x2D, 0x8E, 0x21, 0xFF}}},
    {{{89, -20, -20}, 0, {0, 0}, {0x67, 0xC0, 0xDC, 0xFF}}},
    {{{43, -43, -28}, 0, {0, 0}, {0x25, 0x8E, 0xD6, 0xFF}}},
    {{{43, -18, -56}, 0, {0, 0}, {0x3D, 0xDA, 0x97, 0xFF}}},
    {{{89, 22, -20}, 0, {0, 0}, {0x65, 0x29, 0xC0, 0xFF}}},
    {{{43, 30, -56}, 0, {0, 0}, {0x35, 0x2C, 0x96, 0xFF}}},
    {{{43, 57, -28}, 0, {0, 0}, {0x40, 0x69, 0xDF, 0xFF}}},
};

const Gfx toad_player_torso_chest_dl[] = {
    gsSPVertex(toad_player_torso_chest_dl_vertex + 0, 12, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 2, 1, 0),
    gsSP2Triangles(3, 1, 4, 0, 4, 5, 3, 0),
    gsSP2Triangles(6, 3, 5, 0, 6, 5, 7, 0),
    gsSP2Triangles(7, 8, 6, 0, 9, 6, 8, 0),
    gsSP2Triangles(9, 8, 10, 0, 10, 11, 9, 0),
    gsSP2Triangles(2, 9, 11, 0, 2, 11, 0, 0),
    gsSP2Triangles(6, 9, 2, 0, 6, 2, 3, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_face_cap_dl_vertex[96] = {
    {{{174, -49, -175}, 0, {-402, 498}, {0x21, 0xED, 0x87, 0xFF}}},
    {{{275, 35, -70}, 0, {194, 88}, {0x75, 0x12, 0xD3, 0xFF}}},
    {{{217, -72, -141}, 0, {-264, 168}, {0x53, 0xD1, 0xAC, 0xFF}}},
    {{{98, 60, 34}, 0, {734, 1682}, {0x9E, 0x4F, 0x12, 0xFF}}},
    {{{69, 10, 76}, 0, {622, 1826}, {0x92, 0x38, 0x1F, 0xFF}}},
    {{{82, -1, 142}, 0, {640, 1996}, {0x9F, 0x2C, 0x45, 0xFF}}},
    {{{24, -108, 71}, 0, {322, 1896}, {0x85, 0xFA, 0x1D, 0xFF}}},
    {{{38, -42, 34}, 0, {458, 1758}, {0x86, 0x20, 0x0A, 0xFF}}},
    {{{24, -108, -70}, 0, {266, 1534}, {0x88, 0x00, 0xD7, 0xFF}}},
    {{{38, -42, -33}, 0, {432, 1586}, {0x88, 0x25, 0xEC, 0xFF}}},
    {{{82, 0, -141}, 0, {524, 1270}, {0xA6, 0x37, 0xB9, 0xFF}}},
    {{{65, 8, -66}, 0, {554, 1460}, {0x95, 0x40, 0xE7, 0xFF}}},
    {{{139, 108, -70}, 0, {842, 1372}, {0xBF, 0x6A, 0xE6, 0xFF}}},
    {{{98, 60, -33}, 0, {706, 1508}, {0x9E, 0x50, 0xFB, 0xFF}}},
    {{{275, 35, 71}, 0, {1052, -96}, {0x77, 0x15, 0x26, 0xFF}}},
    {{{280, -30, 39}, 0, {796, -256}, {0x7D, 0xEE, 0x10, 0xFF}}},
    {{{280, -29, -38}, 0, {320, -154}, {0x79, 0xE8, 0xE4, 0xFF}}},
    {{{245, 85, -87}, 0, {22, 468}, {0x53, 0x49, 0xC3, 0xFF}}},
    {{{275, 35, 71}, 0, {1066, -2}, {0x77, 0x15, 0x26, 0xFF}}},
    {{{275, 35, -70}, 0, {120, 78}, {0x75, 0x12, 0xD3, 0xFF}}},
    {{{245, 85, 89}, 0, {1202, 368}, {0x55, 0x4B, 0x3A, 0xFF}}},
    {{{197, 111, -87}, 0, {50, 828}, {0x10, 0x6F, 0xC5, 0xFF}}},
    {{{197, 111, 89}, 0, {1230, 728}, {0x0D, 0x6E, 0x3E, 0xFF}}},
    {{{139, 108, -70}, 0, {200, 1082}, {0xBF, 0x6A, 0xE6, 0xFF}}},
    {{{217, -72, -141}, 0, {472, 1082}, {0x53, 0xD1, 0xAC, 0xFF}}},
    {{{275, 35, -70}, 0, {1420, 692}, {0x75, 0x12, 0xD3, 0xFF}}},
    {{{280, -29, -38}, 0, {1016, 282}, {0x79, 0xE8, 0xE4, 0xFF}}},
    {{{248, -88, -78}, 0, {490, 500}, {0x66, 0xC3, 0xD3, 0xFF}}},
    {{{259, -94, 0}, 0, {506, -88}, {0x70, 0xC5, 0x00, 0xFF}}},
    {{{216, -149, -38}, 0, {-22, 184}, {0x54, 0xA3, 0xF0, 0xFF}}},
    {{{160, -180, -70}, 0, {-446, 512}, {0x31, 0x91, 0xDA, 0xFF}}},
    {{{174, -49, -175}, 0, {-354, -42}, {0x21, 0xED, 0x87, 0xFF}}},
    {{{245, 85, -87}, 0, {1274, 12}, {0x53, 0x49, 0xC3, 0xFF}}},
    {{{275, 35, -70}, 0, {1116, -304}, {0x75, 0x12, 0xD3, 0xFF}}},
    {{{126, -24, -175}, 0, {-346, 408}, {0xE0, 0x13, 0x87, 0xFF}}},
    {{{197, 111, -87}, 0, {1280, 464}, {0x10, 0x6F, 0xC5, 0xFF}}},
    {{{82, 0, -141}, 0, {-168, 914}, {0xA6, 0x37, 0xB9, 0xFF}}},
    {{{139, 108, -70}, 0, {1136, 958}, {0xBF, 0x6A, 0xE6, 0xFF}}},
    {{{197, 111, 89}, 0, {-76, 968}, {0x0D, 0x6E, 0x3E, 0xFF}}},
    {{{126, -24, 176}, 0, {1032, 922}, {0xDD, 0x10, 0x79, 0xFF}}},
    {{{173, -49, 176}, 0, {1026, 610}, {0x22, 0xF0, 0x79, 0xFF}}},
    {{{245, 85, 89}, 0, {-82, 656}, {0x55, 0x4B, 0x3A, 0xFF}}},
    {{{217, -73, 142}, 0, {908, 228}, {0x55, 0xD7, 0x54, 0xFF}}},
    {{{275, 35, 71}, 0, {18, 266}, {0x77, 0x15, 0x26, 0xFF}}},
    {{{248, -89, 79}, 0, {704, -146}, {0x6C, 0xCE, 0x2C, 0xFF}}},
    {{{280, -30, 39}, 0, {210, -124}, {0x7D, 0xEE, 0x10, 0xFF}}},
    {{{54, -158, -88}, 0, {-182, 430}, {0xAD, 0xB6, 0xC2, 0xFF}}},
    {{{174, -49, -175}, 0, {1388, 114}, {0x21, 0xED, 0x87, 0xFF}}},
    {{{103, -184, -88}, 0, {-130, -66}, {0xF2, 0x90, 0xC6, 0xFF}}},
    {{{126, -24, -175}, 0, {1336, 612}, {0xE0, 0x13, 0x87, 0xFF}}},
    {{{24, -108, -70}, 0, {-80, 898}, {0x88, 0x00, 0xD7, 0xFF}}},
    {{{82, 0, -141}, 0, {1138, 1040}, {0xA6, 0x37, 0xB9, 0xFF}}},
    {{{82, -1, 142}, 0, {-38, 932}, {0x9F, 0x2C, 0x45, 0xFF}}},
    {{{24, -108, 71}, 0, {1100, 968}, {0x85, 0xFA, 0x1D, 0xFF}}},
    {{{54, -158, 88}, 0, {1238, 498}, {0xAC, 0xB4, 0x3A, 0xFF}}},
    {{{126, -24, 176}, 0, {-180, 454}, {0xDD, 0x10, 0x79, 0xFF}}},
    {{{102, -184, 88}, 0, {1236, 52}, {0xF2, 0x92, 0x3E, 0xFF}}},
    {{{173, -49, 176}, 0, {-182, 6}, {0x22, 0xF0, 0x79, 0xFF}}},
    {{{160, -181, 71}, 0, {-10, 212}, {0x32, 0x94, 0x2D, 0xFF}}},
    {{{160, -180, -70}, 0, {904, 182}, {0x31, 0x91, 0xDA, 0xFF}}},
    {{{216, -149, -38}, 0, {662, -172}, {0x54, 0xA3, 0xF0, 0xFF}}},
    {{{102, -184, 88}, 0, {-90, 608}, {0xF2, 0x92, 0x3E, 0xFF}}},
    {{{103, -184, -88}, 0, {1048, 572}, {0xF2, 0x90, 0xC6, 0xFF}}},
    {{{54, -158, 88}, 0, {-72, 958}, {0xAC, 0xB4, 0x3A, 0xFF}}},
    {{{54, -158, 88}, 0, {-72, 958}, {0xAC, 0xB4, 0x3A, 0xFF}}},
    {{{54, -158, -88}, 0, {1066, 922}, {0xAD, 0xB6, 0xC2, 0xFF}}},
    {{{103, -184, -88}, 0, {1048, 572}, {0xF2, 0x90, 0xC6, 0xFF}}},
    {{{173, -49, 176}, 0, {0, 0}, {0x22, 0xF0, 0x79, 0xFF}}},
    {{{160, -181, 71}, 0, {0, 0}, {0x32, 0x94, 0x2D, 0xFF}}},
    {{{217, -73, 142}, 0, {0, 0}, {0x55, 0xD7, 0x54, 0xFF}}},
    {{{102, -184, 88}, 0, {0, 0}, {0xF2, 0x92, 0x3E, 0xFF}}},
    {{{280, -29, -38}, 0, {0, 0}, {0x79, 0xE8, 0xE4, 0xFF}}},
    {{{280, -30, 39}, 0, {0, 0}, {0x7D, 0xEE, 0x10, 0xFF}}},
    {{{259, -94, 0}, 0, {0, 0}, {0x70, 0xC5, 0x00, 0xFF}}},
    {{{248, -89, 79}, 0, {0, 0}, {0x6C, 0xCE, 0x2C, 0xFF}}},
    {{{103, -184, -88}, 0, {0, 0}, {0xF2, 0x90, 0xC6, 0xFF}}},
    {{{217, -72, -141}, 0, {0, 0}, {0x53, 0xD1, 0xAC, 0xFF}}},
    {{{160, -180, -70}, 0, {0, 0}, {0x31, 0x91, 0xDA, 0xFF}}},
    {{{174, -49, -175}, 0, {0, 0}, {0x21, 0xED, 0x87, 0xFF}}},
    {{{24, -108, 71}, 0, {0, 0}, {0x85, 0xFA, 0x1D, 0xFF}}},
    {{{54, -158, -88}, 0, {0, 0}, {0xAD, 0xB6, 0xC2, 0xFF}}},
    {{{54, -158, 88}, 0, {0, 0}, {0xAC, 0xB4, 0x3A, 0xFF}}},
    {{{24, -108, -70}, 0, {0, 0}, {0x88, 0x00, 0xD7, 0xFF}}},
    {{{98, 60, 34}, 0, {-26, 942}, {0x9E, 0x4F, 0x12, 0xFF}}},
    {{{82, -1, 142}, 0, {1040, 1000}, {0x9F, 0x2C, 0x45, 0xFF}}},
    {{{139, 107, 71}, 0, {98, 396}, {0xBB, 0x63, 0x28, 0xFF}}},
    {{{126, -24, 176}, 0, {1482, 566}, {0xDD, 0x10, 0x79, 0xFF}}},
    {{{197, 111, 89}, 0, {306, -192}, {0x0D, 0x6E, 0x3E, 0xFF}}},
    {{{139, 108, -70}, 0, {-966, 654}, {0xBF, 0x6A, 0xE6, 0xFF}}},
    {{{98, 60, -33}, 0, {-532, 1064}, {0x9E, 0x50, 0xFB, 0xFF}}},
    {{{248, -89, 79}, 0, {-82, 342}, {0x6C, 0xCE, 0x2C, 0xFF}}},
    {{{216, -149, 39}, 0, {670, 514}, {0x59, 0xA9, 0x1C, 0xFF}}},
    {{{259, -94, 0}, 0, {430, -262}, {0x70, 0xC5, 0x00, 0xFF}}},
    {{{217, -73, 142}, 0, {-508, 890}, {0x55, 0xD7, 0x54, 0xFF}}},
    {{{160, -181, 71}, 0, {848, 1202}, {0x32, 0x94, 0x2D, 0xFF}}},
    {{{216, -149, -38}, 0, {1178, -54}, {0x54, 0xA3, 0xF0, 0xFF}}},
};

const Gfx toad_player_face_cap_dl[] = {
    gsSPVertex(toad_player_face_cap_dl_vertex + 0, 64, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 4, 5, 0),
    gsSP2Triangles(4, 6, 5, 0, 4, 7, 6, 0),
    gsSP2Triangles(7, 8, 6, 0, 7, 9, 8, 0),
    gsSP2Triangles(9, 10, 8, 0, 9, 11, 10, 0),
    gsSP2Triangles(11, 12, 10, 0, 11, 13, 12, 0),
    gsSP2Triangles(1, 14, 15, 0, 1, 15, 16, 0),
    gsSP2Triangles(17, 18, 19, 0, 17, 20, 18, 0),
    gsSP2Triangles(21, 20, 17, 0, 21, 22, 20, 0),
    gsSP2Triangles(23, 22, 21, 0, 24, 25, 26, 0),
    gsSP2Triangles(24, 26, 27, 0, 27, 26, 28, 0),
    gsSP2Triangles(29, 27, 28, 0, 30, 27, 29, 0),
    gsSP2Triangles(30, 24, 27, 0, 31, 32, 33, 0),
    gsSP2Triangles(34, 32, 31, 0, 34, 35, 32, 0),
    gsSP2Triangles(36, 35, 34, 0, 36, 37, 35, 0),
    gsSP2Triangles(38, 39, 40, 0, 38, 40, 41, 0),
    gsSP2Triangles(41, 40, 42, 0, 41, 42, 43, 0),
    gsSP2Triangles(43, 42, 44, 0, 43, 44, 45, 0),
    gsSP2Triangles(46, 47, 48, 0, 46, 49, 47, 0),
    gsSP2Triangles(50, 49, 46, 0, 50, 51, 49, 0),
    gsSP2Triangles(52, 53, 54, 0, 52, 54, 55, 0),
    gsSP2Triangles(55, 54, 56, 0, 55, 56, 57, 0),
    gsSP2Triangles(58, 59, 60, 0, 61, 59, 58, 0),
    gsSP2Triangles(61, 62, 59, 0, 63, 62, 61, 0),
    gsSPVertex(toad_player_face_cap_dl_vertex + 64, 32, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 4, 5, 0),
    gsSP2Triangles(3, 6, 4, 0, 7, 8, 9, 0),
    gsSP2Triangles(8, 10, 9, 0, 11, 12, 13, 0),
    gsSP2Triangles(11, 14, 12, 0, 15, 16, 17, 0),
    gsSP2Triangles(15, 18, 16, 0, 19, 20, 21, 0),
    gsSP2Triangles(21, 20, 22, 0, 21, 22, 23, 0),
    gsSP2Triangles(24, 21, 23, 0, 25, 21, 24, 0),
    gsSP2Triangles(25, 19, 21, 0, 26, 27, 28, 0),
    gsSP2Triangles(29, 27, 26, 0, 29, 30, 27, 0),
    gsSP2Triangles(30, 31, 27, 0, 27, 31, 28, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_face_part_cap_on_dl_vertex[33] = {
    {{{74, -5, -86}, 0, {0, 0}, {0xEA, 0x06, 0x83, 0xFF}}},
    {{{46, -55, -61}, 0, {0, 0}, {0xC1, 0xB5, 0xB0, 0xFF}}},
    {{{30, 13, -77}, 0, {0, 0}, {0xC1, 0x13, 0x94, 0xFF}}},
    {{{13, -30, -56}, 0, {0, 0}, {0xAD, 0xD4, 0xAA, 0xFF}}},
    {{{2, -60, 0}, 0, {0, 0}, {0xA0, 0xAC, 0x02, 0xFF}}},
    {{{32, -80, 0}, 0, {0, 0}, {0xB7, 0x9A, 0x15, 0xFF}}},
    {{{46, -55, 62}, 0, {0, 0}, {0xC8, 0xC7, 0x63, 0xFF}}},
    {{{13, -30, 57}, 0, {0, 0}, {0xA8, 0xCF, 0x4E, 0xFF}}},
    {{{30, 13, 78}, 0, {0, 0}, {0xCC, 0x0E, 0x73, 0xFF}}},
    {{{74, -5, 87}, 0, {0, 0}, {0xF2, 0x16, 0x7C, 0xFF}}},
    {{{-2, 32, 43}, 0, {0, 0}, {0x9A, 0x18, 0x47, 0xFF}}},
    {{{-9, -3, 30}, 0, {0, 0}, {0x8D, 0xEF, 0x33, 0xFF}}},
    {{{-9, 60, 0}, 0, {0, 0}, {0x8C, 0x34, 0x00, 0xFF}}},
    {{{-17, -29, 0}, 0, {0, 0}, {0x84, 0xE4, 0xF8, 0xFF}}},
    {{{-9, -3, -29}, 0, {0, 0}, {0x8E, 0xFD, 0xC8, 0xFF}}},
    {{{-2, 32, -42}, 0, {0, 0}, {0x9A, 0x1E, 0xBA, 0xFF}}},
    {{{-9, 60, 0}, 0, {486, 1044}, {0x8C, 0x34, 0x00, 0xFF}}},
    {{{24, 69, -43}, 0, {36, 848}, {0xCC, 0x5C, 0xB9, 0xFF}}},
    {{{-2, 32, -42}, 0, {46, 990}, {0x9A, 0x1E, 0xBA, 0xFF}}},
    {{{27, 87, 0}, 0, {480, 722}, {0xD4, 0x77, 0x00, 0xFF}}},
    {{{24, 69, 44}, 0, {930, 840}, {0xCC, 0x5C, 0x47, 0xFF}}},
    {{{-2, 32, 43}, 0, {926, 980}, {0x9A, 0x18, 0x47, 0xFF}}},
    {{{30, 13, 78}, 0, {1274, 688}, {0xCC, 0x0E, 0x73, 0xFF}}},
    {{{58, 66, 57}, 0, {1058, 436}, {0xFB, 0x5C, 0x58, 0xFF}}},
    {{{74, -5, 87}, 0, {1364, 296}, {0xF2, 0x16, 0x7C, 0xFF}}},
    {{{106, 64, 57}, 0, {1052, 4}, {0x11, 0x66, 0x4A, 0xFF}}},
    {{{97, 88, 0}, 0, {466, 92}, {0x13, 0x7E, 0x00, 0xFF}}},
    {{{130, 76, 0}, 0, {460, -208}, {0x2B, 0x77, 0x00, 0xFF}}},
    {{{106, 64, -56}, 0, {-118, 16}, {0x11, 0x65, 0xB4, 0xFF}}},
    {{{58, 66, -56}, 0, {-108, 448}, {0xFB, 0x5C, 0xA8, 0xFF}}},
    {{{74, -5, -86}, 0, {-420, 314}, {0xEA, 0x06, 0x83, 0xFF}}},
    {{{30, 13, -77}, 0, {-314, 702}, {0xC1, 0x13, 0x94, 0xFF}}},
    {{{71, 90, 0}, 0, {472, 332}, {0xFE, 0x7F, 0x00, 0xFF}}},
};

const Gfx toad_player_face_part_cap_on_dl[] = {
    gsSPVertex(toad_player_face_part_cap_on_dl_vertex + 0, 33, 0),
    gsSP2Triangles(0, 1, 2, 0, 1, 3, 2, 0),
    gsSP2Triangles(3, 1, 4, 0, 1, 5, 4, 0),
    gsSP2Triangles(5, 6, 4, 0, 6, 7, 4, 0),
    gsSP2Triangles(8, 7, 6, 0, 8, 6, 9, 0),
    gsSP2Triangles(10, 7, 8, 0, 10, 11, 7, 0),
    gsSP2Triangles(12, 11, 10, 0, 12, 13, 11, 0),
    gsSP2Triangles(12, 14, 13, 0, 12, 15, 14, 0),
    gsSP2Triangles(3, 14, 15, 0, 2, 3, 15, 0),
    gsSP2Triangles(13, 14, 3, 0, 13, 3, 4, 0),
    gsSP2Triangles(4, 7, 13, 0, 7, 11, 13, 0),
    gsSP2Triangles(16, 17, 18, 0, 16, 19, 17, 0),
    gsSP2Triangles(16, 20, 19, 0, 16, 21, 20, 0),
    gsSP2Triangles(20, 21, 22, 0, 22, 23, 20, 0),
    gsSP2Triangles(23, 22, 24, 0, 24, 25, 23, 0),
    gsSP2Triangles(23, 25, 26, 0, 25, 27, 26, 0),
    gsSP2Triangles(28, 26, 27, 0, 26, 28, 29, 0),
    gsSP2Triangles(29, 28, 30, 0, 30, 31, 29, 0),
    gsSP2Triangles(17, 29, 31, 0, 31, 18, 17, 0),
    gsSP2Triangles(32, 29, 17, 0, 29, 32, 26, 0),
    gsSP2Triangles(26, 32, 23, 0, 20, 23, 32, 0),
    gsSP2Triangles(32, 19, 20, 0, 17, 19, 32, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_face_part_cap_off_dl_vertex[60] = {
    {{{106, 64, -56}, 0, {0, 0}, {0x1E, 0x57, 0xA8, 0xFF}}},
    {{{130, 76, 0}, 0, {0, 0}, {0x4A, 0x67, 0x00, 0xFF}}},
    {{{130, 50, -53}, 0, {0, 0}, {0x4C, 0x3C, 0xAE, 0xFF}}},
    {{{150, 50, 0}, 0, {0, 0}, {0x71, 0x3A, 0x00, 0xFF}}},
    {{{130, 50, 53}, 0, {0, 0}, {0x4D, 0x3B, 0x52, 0xFF}}},
    {{{106, 64, 57}, 0, {0, 0}, {0x20, 0x56, 0x58, 0xFF}}},
    {{{104, -14, 81}, 0, {0, 0}, {0x28, 0xF0, 0x78, 0xFF}}},
    {{{74, -5, 87}, 0, {0, 0}, {0xFF, 0xFD, 0x7F, 0xFF}}},
    {{{79, -63, 60}, 0, {0, 0}, {0x06, 0xA1, 0x54, 0xFF}}},
    {{{46, -55, 62}, 0, {0, 0}, {0xD9, 0xAF, 0x59, 0xFF}}},
    {{{30, 13, 78}, 0, {0, 0}, {0xCC, 0x0E, 0x73, 0xFF}}},
    {{{13, -30, 57}, 0, {0, 0}, {0xA8, 0xCF, 0x4E, 0xFF}}},
    {{{-2, 32, 43}, 0, {0, 0}, {0x9A, 0x18, 0x47, 0xFF}}},
    {{{-9, -3, 30}, 0, {0, 0}, {0x8D, 0xEF, 0x33, 0xFF}}},
    {{{-9, 60, 0}, 0, {0, 0}, {0x8C, 0x34, 0x00, 0xFF}}},
    {{{-17, -29, 0}, 0, {0, 0}, {0x84, 0xE4, 0xF8, 0xFF}}},
    {{{-9, -3, -29}, 0, {0, 0}, {0x8E, 0xFD, 0xC8, 0xFF}}},
    {{{-2, 32, -42}, 0, {0, 0}, {0x9A, 0x1E, 0xBA, 0xFF}}},
    {{{13, -30, -56}, 0, {0, 0}, {0xAD, 0xD4, 0xAA, 0xFF}}},
    {{{30, 13, -77}, 0, {0, 0}, {0xC1, 0x13, 0x94, 0xFF}}},
    {{{46, -55, -61}, 0, {0, 0}, {0xD8, 0xAF, 0xA7, 0xFF}}},
    {{{74, -5, -86}, 0, {0, 0}, {0xFD, 0xFE, 0x81, 0xFF}}},
    {{{79, -63, -60}, 0, {0, 0}, {0x05, 0xA1, 0xAB, 0xFF}}},
    {{{104, -14, -81}, 0, {0, 0}, {0x26, 0xF1, 0x88, 0xFF}}},
    {{{129, -20, -66}, 0, {0, 0}, {0x51, 0xE4, 0xA2, 0xFF}}},
    {{{145, 30, -43}, 0, {0, 0}, {0x6B, 0x1D, 0xC2, 0xFF}}},
    {{{158, 18, 0}, 0, {0, 0}, {0x7F, 0x0B, 0x00, 0xFF}}},
    {{{145, 30, 43}, 0, {0, 0}, {0x6B, 0x1D, 0x3E, 0xFF}}},
    {{{129, -20, 66}, 0, {0, 0}, {0x51, 0xE4, 0x5E, 0xFF}}},
    {{{110, -60, 52}, 0, {0, 0}, {0x34, 0xA4, 0x46, 0xFF}}},
    {{{64, -86, 0}, 0, {0, 0}, {0xFB, 0x81, 0x00, 0xFF}}},
    {{{32, -80, 0}, 0, {0, 0}, {0xCF, 0x8B, 0x00, 0xFF}}},
    {{{2, -60, 0}, 0, {0, 0}, {0xA0, 0xAC, 0x02, 0xFF}}},
    {{{110, -60, -52}, 0, {0, 0}, {0x34, 0xA4, 0xBA, 0xFF}}},
    {{{143, -22, -45}, 0, {0, 0}, {0x6D, 0xDC, 0xCA, 0xFF}}},
    {{{153, 5, -31}, 0, {0, 0}, {0x78, 0xFC, 0xD7, 0xFF}}},
    {{{152, -23, 0}, 0, {0, 0}, {0x78, 0xD6, 0x00, 0xFF}}},
    {{{153, 5, 31}, 0, {0, 0}, {0x78, 0xFC, 0x29, 0xFF}}},
    {{{143, -22, 45}, 0, {0, 0}, {0x6D, 0xDC, 0x36, 0xFF}}},
    {{{132, -52, 33}, 0, {0, 0}, {0x5C, 0xB2, 0x27, 0xFF}}},
    {{{127, -64, 0}, 0, {0, 0}, {0x53, 0xA0, 0x00, 0xFF}}},
    {{{96, -81, 0}, 0, {0, 0}, {0x24, 0x86, 0x00, 0xFF}}},
    {{{132, -52, -33}, 0, {0, 0}, {0x5C, 0xB2, 0xD9, 0xFF}}},
    {{{-9, 60, 0}, 0, {486, 1044}, {0x8C, 0x34, 0x00, 0xFF}}},
    {{{24, 69, -43}, 0, {36, 848}, {0xCC, 0x5C, 0xB9, 0xFF}}},
    {{{-2, 32, -42}, 0, {46, 990}, {0x9A, 0x1E, 0xBA, 0xFF}}},
    {{{27, 87, 0}, 0, {480, 722}, {0xD4, 0x77, 0x00, 0xFF}}},
    {{{24, 69, 44}, 0, {930, 840}, {0xCC, 0x5C, 0x47, 0xFF}}},
    {{{-2, 32, 43}, 0, {926, 980}, {0x9A, 0x18, 0x47, 0xFF}}},
    {{{30, 13, 78}, 0, {1274, 688}, {0xCC, 0x0E, 0x73, 0xFF}}},
    {{{58, 66, 57}, 0, {1058, 436}, {0xFB, 0x5C, 0x58, 0xFF}}},
    {{{74, -5, 87}, 0, {1364, 296}, {0xFF, 0xFD, 0x7F, 0xFF}}},
    {{{106, 64, 57}, 0, {1052, 4}, {0x20, 0x56, 0x58, 0xFF}}},
    {{{97, 88, 0}, 0, {466, 92}, {0x13, 0x7E, 0x00, 0xFF}}},
    {{{130, 76, 0}, 0, {460, -208}, {0x4A, 0x67, 0x00, 0xFF}}},
    {{{106, 64, -56}, 0, {-118, 16}, {0x1E, 0x57, 0xA8, 0xFF}}},
    {{{58, 66, -56}, 0, {-108, 448}, {0xFB, 0x5C, 0xA8, 0xFF}}},
    {{{74, -5, -86}, 0, {-420, 314}, {0xFD, 0xFE, 0x81, 0xFF}}},
    {{{30, 13, -77}, 0, {-314, 702}, {0xC1, 0x13, 0x94, 0xFF}}},
    {{{71, 90, 0}, 0, {472, 332}, {0xFE, 0x7F, 0x00, 0xFF}}},
};

const Gfx toad_player_face_part_cap_off_dl[] = {
    gsSPVertex(toad_player_face_part_cap_off_dl_vertex + 0, 60, 0),
    gsSP2Triangles(0, 1, 2, 0, 2, 1, 3, 0),
    gsSP2Triangles(4, 3, 1, 0, 5, 4, 1, 0),
    gsSP2Triangles(5, 6, 4, 0, 5, 7, 6, 0),
    gsSP2Triangles(7, 8, 6, 0, 7, 9, 8, 0),
    gsSP2Triangles(10, 9, 7, 0, 10, 11, 9, 0),
    gsSP2Triangles(12, 11, 10, 0, 12, 13, 11, 0),
    gsSP2Triangles(14, 13, 12, 0, 14, 15, 13, 0),
    gsSP2Triangles(14, 16, 15, 0, 14, 17, 16, 0),
    gsSP2Triangles(18, 16, 17, 0, 19, 18, 17, 0),
    gsSP2Triangles(20, 18, 19, 0, 21, 20, 19, 0),
    gsSP2Triangles(21, 22, 20, 0, 21, 23, 22, 0),
    gsSP2Triangles(0, 23, 21, 0, 0, 2, 23, 0),
    gsSP2Triangles(24, 23, 2, 0, 25, 24, 2, 0),
    gsSP2Triangles(2, 3, 25, 0, 25, 3, 26, 0),
    gsSP2Triangles(27, 26, 3, 0, 4, 27, 3, 0),
    gsSP2Triangles(27, 4, 28, 0, 4, 6, 28, 0),
    gsSP2Triangles(6, 29, 28, 0, 6, 8, 29, 0),
    gsSP2Triangles(29, 8, 30, 0, 9, 30, 8, 0),
    gsSP2Triangles(9, 31, 30, 0, 31, 9, 32, 0),
    gsSP2Triangles(9, 11, 32, 0, 32, 11, 15, 0),
    gsSP2Triangles(11, 13, 15, 0, 15, 18, 32, 0),
    gsSP2Triangles(15, 16, 18, 0, 18, 20, 32, 0),
    gsSP2Triangles(20, 31, 32, 0, 20, 30, 31, 0),
    gsSP2Triangles(20, 22, 30, 0, 30, 22, 33, 0),
    gsSP2Triangles(23, 33, 22, 0, 23, 24, 33, 0),
    gsSP2Triangles(33, 24, 34, 0, 34, 24, 25, 0),
    gsSP2Triangles(35, 34, 25, 0, 25, 26, 35, 0),
    gsSP2Triangles(35, 26, 36, 0, 26, 37, 36, 0),
    gsSP2Triangles(27, 37, 26, 0, 37, 27, 38, 0),
    gsSP2Triangles(27, 28, 38, 0, 38, 28, 29, 0),
    gsSP2Triangles(39, 38, 29, 0, 29, 40, 39, 0),
    gsSP2Triangles(29, 41, 40, 0, 41, 29, 30, 0),
    gsSP2Triangles(41, 30, 33, 0, 33, 40, 41, 0),
    gsSP2Triangles(33, 42, 40, 0, 42, 33, 34, 0),
    gsSP2Triangles(42, 34, 36, 0, 34, 35, 36, 0),
    gsSP2Triangles(40, 42, 36, 0, 39, 40, 36, 0),
    gsSP2Triangles(38, 39, 36, 0, 37, 38, 36, 0),
    gsSP2Triangles(43, 44, 45, 0, 43, 46, 44, 0),
    gsSP2Triangles(43, 47, 46, 0, 43, 48, 47, 0),
    gsSP2Triangles(47, 48, 49, 0, 49, 50, 47, 0),
    gsSP2Triangles(50, 49, 51, 0, 51, 52, 50, 0),
    gsSP2Triangles(50, 52, 53, 0, 52, 54, 53, 0),
    gsSP2Triangles(55, 53, 54, 0, 53, 55, 56, 0),
    gsSP2Triangles(56, 55, 57, 0, 57, 58, 56, 0),
    gsSP2Triangles(44, 56, 58, 0, 58, 45, 44, 0),
    gsSP2Triangles(59, 56, 44, 0, 56, 59, 53, 0),
    gsSP2Triangles(53, 59, 50, 0, 47, 50, 59, 0),
    gsSP2Triangles(59, 46, 47, 0, 44, 46, 59, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_face_hair_cap_off_dl_vertex[6] = {
    {{{192, -52, -28}, 0, {0, 0}, {0x2D, 0x64, 0xC0, 0xFF}}},
    {{{144, -28, -24}, 0, {-16, 1008}, {0x28, 0x6D, 0xCD, 0xFF}}},
    {{{196, -36, 0}, 0, {496, -16}, {0x30, 0x75, 0x00, 0xFF}}},
    {{{148, -20, 0}, 0, {496, 1008}, {0x28, 0x78, 0x00, 0xFF}}},
    {{{144, -28, 24}, 0, {1008, 1008}, {0x28, 0x6D, 0x33, 0xFF}}},
    {{{192, -52, 28}, 0, {1008, -16}, {0x2D, 0x64, 0x40, 0xFF}}},
};

const Gfx toad_player_face_hair_cap_off_dl[] = {
    gsSPVertex(toad_player_face_hair_cap_off_dl_vertex + 0, 6, 0),
    gsSP2Triangles(0, 1, 2, 0, 1, 3, 2, 0),
    gsSP2Triangles(3, 4, 2, 0, 4, 5, 2, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_left_hand_open_shared_dl_vertex[23] = {
    {{ {49, 29, 0}, 0, {0, 0}, {85, 79, 51, 255} }},
    {{ {29, 40, -1}, 0, {0, 0}, {7, 127, 5, 255} }},
    {{ {31, 17, 23}, 0, {0, 0}, {37, 43, 114, 255} }},
    {{ {52, 30, -15}, 0, {0, 0}, {69, 66, 172, 255} }},
    {{ {55, 7, 5}, 0, {0, 0}, {112, 246, 59, 255} }},
    {{ {36, -18, 15}, 0, {0, 0}, {65, 183, 81, 255} }},
    {{ {13, 5, 27}, 0, {0, 0}, {239, 3, 126, 255} }},
    {{ {4, 33, 7}, 0, {0, 0}, {202, 109, 37, 255} }},
    {{ {6, 22, -18}, 0, {0, 0}, {234, 65, 149, 255} }},
    {{ {31, 31, -11}, 0, {0, 0}, {253, 57, 142, 255} }},
    {{ {58, 7, -14}, 0, {0, 0}, {95, 230, 176, 255} }},
    {{ {39, -11, -8}, 0, {0, 0}, {106, 230, 191, 255} }},
    {{ {37, -28, -15}, 0, {0, 0}, {73, 166, 204, 255} }},
    {{ {21, -25, 10}, 0, {0, 0}, {244, 146, 63, 255} }},
    {{ {1, 0, 22}, 0, {0, 0}, {181, 231, 99, 255} }},
    {{ {-8, 23, 6}, 0, {0, 0}, {149, 61, 31, 255} }},
    {{ {-5, 14, -18}, 0, {0, 0}, {174, 27, 163, 255} }},
    {{ {7, -14, -18}, 0, {0, 0}, {193, 198, 162, 255} }},
    {{ {33, -18, -20}, 0, {0, 0}, {54, 254, 141, 255} }},
    {{ {28, 0, -12}, 0, {0, 0}, {66, 32, 152, 255} }},
    {{ {20, -25, -15}, 0, {0, 0}, {218, 153, 192, 255} }},
    {{ {10, -22, 6}, 0, {0, 0}, {188, 153, 31, 255} }},
    {{ {-9, -4, 1}, 0, {0, 0}, {138, 208, 4, 255} }},
};

const Gfx toad_player_left_hand_open_shared_dl[] = {
    gsSPVertex(toad_player_left_hand_open_shared_dl_vertex + 0, 23, 0),
    gsSP2Triangles(0, 1, 2, 0, 1, 0, 3, 0),
    gsSP2Triangles(0, 4, 3, 0, 4, 0, 2, 0),
    gsSP2Triangles(5, 4, 2, 0, 5, 2, 6, 0),
    gsSP2Triangles(6, 2, 7, 0, 2, 1, 7, 0),
    gsSP2Triangles(8, 7, 1, 0, 1, 9, 8, 0),
    gsSP2Triangles(3, 9, 1, 0, 9, 3, 10, 0),
    gsSP2Triangles(3, 4, 10, 0, 10, 4, 5, 0),
    gsSP2Triangles(11, 10, 5, 0, 12, 11, 5, 0),
    gsSP2Triangles(12, 5, 13, 0, 13, 5, 6, 0),
    gsSP2Triangles(6, 14, 13, 0, 15, 14, 6, 0),
    gsSP2Triangles(15, 6, 7, 0, 16, 15, 7, 0),
    gsSP2Triangles(16, 7, 8, 0, 17, 16, 8, 0),
    gsSP2Triangles(17, 8, 18, 0, 8, 19, 18, 0),
    gsSP2Triangles(8, 9, 19, 0, 9, 11, 19, 0),
    gsSP2Triangles(9, 10, 11, 0, 19, 11, 18, 0),
    gsSP2Triangles(11, 12, 18, 0, 12, 20, 18, 0),
    gsSP2Triangles(13, 20, 12, 0, 21, 20, 13, 0),
    gsSP2Triangles(14, 21, 13, 0, 21, 14, 22, 0),
    gsSP2Triangles(22, 14, 15, 0, 15, 16, 22, 0),
    gsSP2Triangles(22, 16, 17, 0, 22, 17, 21, 0),
    gsSP2Triangles(21, 17, 20, 0, 18, 20, 17, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_open_shared_dl_vertex[23] = {
    {{ {49, 29, 0}, 0, {0, 0}, {85, 79, 205, 255} }},
    {{ {31, 17, -23}, 0, {0, 0}, {37, 43, 142, 255} }},
    {{ {29, 40, 1}, 0, {0, 0}, {7, 127, 251, 255} }},
    {{ {55, 7, -5}, 0, {0, 0}, {112, 246, 197, 255} }},
    {{ {52, 30, 15}, 0, {0, 0}, {69, 66, 84, 255} }},
    {{ {31, 31, 11}, 0, {0, 0}, {253, 57, 114, 255} }},
    {{ {6, 22, 18}, 0, {0, 0}, {234, 65, 107, 255} }},
    {{ {4, 33, -7}, 0, {0, 0}, {202, 109, 219, 255} }},
    {{ {13, 5, -27}, 0, {0, 0}, {239, 3, 130, 255} }},
    {{ {36, -18, -15}, 0, {0, 0}, {65, 183, 175, 255} }},
    {{ {58, 7, 14}, 0, {0, 0}, {95, 230, 80, 255} }},
    {{ {39, -11, 8}, 0, {0, 0}, {106, 230, 65, 255} }},
    {{ {28, 0, 12}, 0, {0, 0}, {66, 32, 104, 255} }},
    {{ {33, -18, 20}, 0, {0, 0}, {54, 254, 115, 255} }},
    {{ {7, -14, 18}, 0, {0, 0}, {193, 198, 94, 255} }},
    {{ {-5, 14, 18}, 0, {0, 0}, {174, 27, 93, 255} }},
    {{ {-8, 23, -6}, 0, {0, 0}, {149, 61, 225, 255} }},
    {{ {1, 0, -22}, 0, {0, 0}, {181, 231, 157, 255} }},
    {{ {21, -25, -10}, 0, {0, 0}, {244, 146, 193, 255} }},
    {{ {37, -28, 15}, 0, {0, 0}, {73, 166, 52, 255} }},
    {{ {20, -25, 15}, 0, {0, 0}, {218, 153, 64, 255} }},
    {{ {10, -22, -6}, 0, {0, 0}, {188, 153, 225, 255} }},
    {{ {-9, -4, -1}, 0, {0, 0}, {138, 208, 252, 255} }},
};

const Gfx toad_player_right_hand_open_shared_dl[] = {
    gsSPVertex(toad_player_right_hand_open_shared_dl_vertex + 0, 23, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(0, 4, 3, 0, 2, 4, 0, 0),
    gsSP2Triangles(4, 2, 5, 0, 2, 6, 5, 0),
    gsSP2Triangles(6, 2, 7, 0, 1, 7, 2, 0),
    gsSP2Triangles(8, 7, 1, 0, 9, 8, 1, 0),
    gsSP2Triangles(9, 1, 3, 0, 10, 9, 3, 0),
    gsSP2Triangles(4, 10, 3, 0, 5, 10, 4, 0),
    gsSP2Triangles(5, 11, 10, 0, 5, 12, 11, 0),
    gsSP2Triangles(6, 12, 5, 0, 6, 13, 12, 0),
    gsSP2Triangles(14, 13, 6, 0, 14, 6, 15, 0),
    gsSP2Triangles(15, 6, 7, 0, 15, 7, 16, 0),
    gsSP2Triangles(16, 7, 8, 0, 16, 8, 17, 0),
    gsSP2Triangles(8, 18, 17, 0, 18, 8, 9, 0),
    gsSP2Triangles(19, 18, 9, 0, 19, 9, 11, 0),
    gsSP2Triangles(11, 9, 10, 0, 11, 13, 19, 0),
    gsSP2Triangles(12, 13, 11, 0, 19, 13, 20, 0),
    gsSP2Triangles(13, 14, 20, 0, 21, 20, 14, 0),
    gsSP2Triangles(22, 21, 14, 0, 22, 14, 15, 0),
    gsSP2Triangles(16, 22, 15, 0, 22, 16, 17, 0),
    gsSP2Triangles(21, 22, 17, 0, 17, 18, 21, 0),
    gsSP2Triangles(21, 18, 20, 0, 18, 19, 20, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_cap_hand_position_dl_vertex[20] = {
    {{ {7, -14, 18}, 0, {0, 0}, {193, 179, 79, 255} }},
    {{ {11, 5, 21}, 0, {0, 0}, {212, 4, 119, 255} }},
    {{ {-5, 14, 18}, 0, {0, 0}, {171, 22, 91, 255} }},
    {{ {37, -16, 30}, 0, {0, 0}, {32, 183, 99, 255} }},
    {{ {10, -22, -6}, 0, {0, 0}, {205, 143, 227, 255} }},
    {{ {-9, -4, -1}, 0, {0, 0}, {139, 208, 252, 255} }},
    {{ {-8, 23, -6}, 0, {0, 0}, {142, 48, 227, 255} }},
    {{ {10, 36, 12}, 0, {0, 0}, {208, 92, 73, 255} }},
    {{ {26, 7, 30}, 0, {0, 0}, {242, 20, 125, 255} }},
    {{ {48, -2, 22}, 0, {0, 0}, {105, 253, 72, 255} }},
    {{ {52, -14, -6}, 0, {0, 0}, {101, 190, 216, 255} }},
    {{ {26, -24, -9}, 0, {0, 0}, {13, 142, 202, 255} }},
    {{ {1, 0, -22}, 0, {0, 0}, {184, 226, 156, 255} }},
    {{ {2, 35, -9}, 0, {0, 0}, {180, 89, 206, 255} }},
    {{ {25, 47, -9}, 0, {0, 0}, {18, 121, 221, 255} }},
    {{ {24, 32, 17}, 0, {0, 0}, {21, 85, 92, 255} }},
    {{ {43, 11, 22}, 0, {0, 0}, {72, 47, 93, 255} }},
    {{ {48, 24, 5}, 0, {0, 0}, {108, 64, 20, 255} }},
    {{ {40, 17, -27}, 0, {0, 0}, {63, 23, 148, 255} }},
    {{ {14, 6, -27}, 0, {0, 0}, {238, 248, 131, 255} }},
};

const Gfx toad_player_right_hand_cap_hand_position_dl[] = {
    gsSPVertex(toad_player_right_hand_cap_hand_position_dl_vertex + 0, 20, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSP2Triangles(0, 4, 3, 0, 5, 4, 0, 0),
    gsSP2Triangles(5, 0, 2, 0, 6, 5, 2, 0),
    gsSP2Triangles(2, 7, 6, 0, 7, 2, 1, 0),
    gsSP2Triangles(8, 7, 1, 0, 1, 3, 8, 0),
    gsSP2Triangles(8, 3, 9, 0, 3, 10, 9, 0),
    gsSP2Triangles(3, 11, 10, 0, 3, 4, 11, 0),
    gsSP2Triangles(4, 12, 11, 0, 4, 5, 12, 0),
    gsSP2Triangles(5, 6, 12, 0, 13, 12, 6, 0),
    gsSP2Triangles(6, 7, 13, 0, 7, 14, 13, 0),
    gsSP2Triangles(14, 7, 15, 0, 8, 15, 7, 0),
    gsSP2Triangles(15, 8, 16, 0, 8, 9, 16, 0),
    gsSP2Triangles(16, 9, 17, 0, 9, 10, 17, 0),
    gsSP2Triangles(10, 18, 17, 0, 10, 19, 18, 0),
    gsSP2Triangles(11, 19, 10, 0, 11, 12, 19, 0),
    gsSP2Triangles(19, 12, 13, 0, 19, 13, 14, 0),
    gsSP2Triangles(19, 14, 18, 0, 18, 14, 17, 0),
    gsSP2Triangles(14, 15, 17, 0, 16, 17, 15, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_cap_bottom_dl_vertex[6] = {
    {{ {1, -43, 100}, 0, {0, 0}, {139, 247, 47, 255} }},
    {{ {38, -89, 165}, 0, {0, 0}, {148, 236, 63, 255} }},
    {{ {1, 43, 100}, 0, {0, 0}, {139, 10, 47, 255} }},
    {{ {38, 89, 165}, 0, {0, 0}, {147, 20, 62, 255} }},
    {{ {76, -43, 230}, 0, {0, 0}, {156, 246, 77, 255} }},
    {{ {76, 43, 230}, 0, {0, 0}, {156, 9, 77, 255} }},
};

const Gfx toad_player_right_hand_cap_bottom_dl[] = {
    gsSPVertex(toad_player_right_hand_cap_bottom_dl_vertex + 0, 6, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 2, 1, 0),
    gsSP2Triangles(4, 3, 1, 0, 5, 3, 4, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_cap_top_dl_vertex[94] = {
    {{ {141, -176, 106}, 0, {-418, 482}, {29, 134, 239, 255} }},
    {{ {122, -71, -25}, 0, {178, 72}, {39, 211, 144, 255} }},
    {{ {183, -142, 81}, 0, {-280, 152}, {78, 167, 211, 255} }},
    {{ {1, 43, 100}, 0, {751, 1673}, {139, 10, 47, 255} }},
    {{ {38, 89, 165}, 0, {610, 1852}, {147, 20, 62, 255} }},
    {{ {50, 142, 158}, 0, {624, 1980}, {172, 82, 48, 255} }},
    {{ {111, 71, 265}, 0, {306, 1880}, {206, 40, 109, 255} }},
    {{ {76, 43, 230}, 0, {408, 1776}, {156, 9, 77, 255} }},
    {{ {111, -71, 265}, 0, {250, 1518}, {206, 215, 109, 255} }},
    {{ {76, -43, 230}, 0, {375, 1557}, {156, 246, 77, 255} }},
    {{ {50, -142, 158}, 0, {508, 1254}, {172, 174, 49, 255} }},
    {{ {38, -89, 165}, 0, {531, 1396}, {148, 236, 63, 255} }},
    {{ {-10, -71, 55}, 0, {826, 1356}, {136, 216, 246, 255} }},
    {{ {1, -43, 100}, 0, {724, 1458}, {139, 247, 47, 255} }},
    {{ {17, 88, 2}, 0, {-92, 952}, {172, 61, 183, 255} }},
    {{ {93, 175, 133}, 0, {1016, 906}, {226, 122, 17, 255} }},
    {{ {141, 176, 106}, 0, {1010, 594}, {29, 122, 239, 255} }},
    {{ {65, 88, -26}, 0, {-98, 640}, {233, 61, 147, 255} }},
    {{ {183, 142, 81}, 0, {892, 212}, {78, 89, 211, 255} }},
    {{ {122, 71, -25}, 0, {2, 250}, {39, 45, 144, 255} }},
    {{ {213, 79, 64}, 0, {688, -162}, {103, 47, 198, 255} }},
    {{ {178, 38, 5}, 0, {194, -140}, {82, 22, 162, 255} }},
    {{ {93, 175, 133}, 0, {-196, 438}, {226, 122, 17, 255} }},
    {{ {217, 88, 238}, 0, {1220, 36}, {84, 61, 73, 255} }},
    {{ {141, 176, 106}, 0, {-198, -10}, {29, 122, 239, 255} }},
    {{ {170, 88, 266}, 0, {1222, 482}, {24, 61, 109, 255} }},
    {{ {50, 142, 158}, 0, {-54, 916}, {172, 82, 48, 255} }},
    {{ {111, 71, 265}, 0, {1084, 952}, {206, 40, 109, 255} }},
    {{ {-10, -71, 55}, 0, {184, 1066}, {136, 216, 246, 255} }},
    {{ {17, 88, 2}, 0, {1214, 712}, {172, 61, 183, 255} }},
    {{ {17, -88, 2}, 0, {34, 812}, {172, 195, 182, 255} }},
    {{ {65, 88, -26}, 0, {1186, 352}, {233, 61, 147, 255} }},
    {{ {65, -88, -26}, 0, {6, 452}, {233, 195, 147, 255} }},
    {{ {122, 71, -25}, 0, {1050, -18}, {39, 45, 144, 255} }},
    {{ {122, -71, -25}, 0, {104, 62}, {39, 211, 144, 255} }},
    {{ {178, 38, 5}, 0, {780, -272}, {82, 22, 162, 255} }},
    {{ {178, -38, 5}, 0, {304, -170}, {82, 233, 162, 255} }},
    {{ {122, 71, -25}, 0, {1036, -112}, {39, 45, 144, 255} }},
    {{ {183, -142, 81}, 0, {456, 1066}, {78, 167, 211, 255} }},
    {{ {122, -71, -25}, 0, {1404, 676}, {39, 211, 144, 255} }},
    {{ {178, -38, 5}, 0, {1000, 266}, {82, 233, 162, 255} }},
    {{ {213, -79, 64}, 0, {474, 484}, {102, 210, 197, 255} }},
    {{ {223, 0, 58}, 0, {490, -104}, {110, 0, 193, 255} }},
    {{ {246, -38, 122}, 0, {-38, 168}, {123, 234, 231, 255} }},
    {{ {244, -71, 187}, 0, {-462, 496}, {117, 212, 21, 255} }},
    {{ {178, -38, 5}, 0, {0, 0}, {82, 233, 162, 255} }},
    {{ {178, 38, 5}, 0, {0, 0}, {82, 22, 162, 255} }},
    {{ {223, 0, 58}, 0, {0, 0}, {110, 0, 193, 255} }},
    {{ {213, 79, 64}, 0, {0, 0}, {103, 47, 198, 255} }},
    {{ {50, -142, 158}, 0, {-184, 898}, {172, 174, 49, 255} }},
    {{ {-10, -71, 55}, 0, {1120, 942}, {136, 216, 246, 255} }},
    {{ {17, -88, 2}, 0, {1264, 448}, {172, 195, 182, 255} }},
    {{ {93, -175, 133}, 0, {-362, 392}, {226, 134, 17, 255} }},
    {{ {65, -88, -26}, 0, {1258, -4}, {233, 195, 147, 255} }},
    {{ {141, -176, 106}, 0, {-370, -58}, {29, 134, 239, 255} }},
    {{ {122, -71, -25}, 0, {1100, -320}, {39, 211, 144, 255} }},
    {{ {244, 71, 187}, 0, {-26, 196}, {117, 44, 21, 255} }},
    {{ {244, -71, 187}, 0, {888, 166}, {117, 212, 21, 255} }},
    {{ {246, -38, 122}, 0, {646, -188}, {123, 234, 231, 255} }},
    {{ {217, 88, 238}, 0, {-106, 592}, {84, 61, 73, 255} }},
    {{ {217, -88, 238}, 0, {1032, 556}, {84, 195, 73, 255} }},
    {{ {170, 88, 266}, 0, {-88, 942}, {24, 61, 109, 255} }},
    {{ {170, -88, 266}, 0, {1050, 906}, {24, 195, 109, 255} }},
    {{ {111, -71, 265}, 0, {-96, 882}, {206, 215, 109, 255} }},
    {{ {50, -142, 158}, 0, {1122, 1024}, {172, 174, 49, 255} }},
    {{ {93, -175, 133}, 0, {1320, 596}, {226, 134, 17, 255} }},
    {{ {170, -88, 266}, 0, {-198, 414}, {24, 195, 109, 255} }},
    {{ {141, -176, 106}, 0, {1372, 98}, {29, 134, 239, 255} }},
    {{ {217, -88, 238}, 0, {-146, -82}, {84, 195, 73, 255} }},
    {{ {141, 176, 106}, 0, {0, 0}, {29, 122, 239, 255} }},
    {{ {244, 71, 187}, 0, {0, 0}, {117, 44, 21, 255} }},
    {{ {183, 142, 81}, 0, {0, 0}, {78, 89, 211, 255} }},
    {{ {217, 88, 238}, 0, {0, 0}, {84, 61, 73, 255} }},
    {{ {111, 71, 265}, 0, {0, 0}, {206, 40, 109, 255} }},
    {{ {170, -88, 266}, 0, {0, 0}, {24, 195, 109, 255} }},
    {{ {170, 88, 266}, 0, {0, 0}, {24, 61, 109, 255} }},
    {{ {111, -71, 265}, 0, {0, 0}, {206, 215, 109, 255} }},
    {{ {217, -88, 238}, 0, {0, 0}, {84, 195, 73, 255} }},
    {{ {183, -142, 81}, 0, {0, 0}, {78, 167, 211, 255} }},
    {{ {244, -71, 187}, 0, {0, 0}, {117, 212, 21, 255} }},
    {{ {141, -176, 106}, 0, {0, 0}, {29, 134, 239, 255} }},
    {{ {1, 43, 100}, 0, {-11, 790}, {139, 10, 47, 255} }},
    {{ {50, 142, 158}, 0, {1024, 984}, {172, 82, 48, 255} }},
    {{ {-10, 71, 55}, 0, {82, 380}, {136, 40, 246, 255} }},
    {{ {93, 175, 133}, 0, {1466, 550}, {226, 122, 17, 255} }},
    {{ {17, 88, 2}, 0, {290, -208}, {172, 61, 183, 255} }},
    {{ {-10, -71, 55}, 0, {-982, 638}, {136, 216, 246, 255} }},
    {{ {1, -43, 100}, 0, {-656, 946}, {139, 247, 47, 255} }},
    {{ {244, 71, 187}, 0, {832, 1186}, {117, 44, 21, 255} }},
    {{ {246, -38, 122}, 0, {1162, -70}, {123, 234, 231, 255} }},
    {{ {246, 38, 122}, 0, {654, 498}, {123, 22, 231, 255} }},
    {{ {223, 0, 58}, 0, {414, -278}, {110, 0, 193, 255} }},
    {{ {213, 79, 64}, 0, {-98, 326}, {103, 47, 198, 255} }},
    {{ {183, 142, 81}, 0, {-524, 874}, {78, 89, 211, 255} }},
};

const Gfx toad_player_right_hand_cap_top_dl[] = {
    gsSPVertex(toad_player_right_hand_cap_top_dl_vertex + 0, 63, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 4, 5, 0),
    gsSP2Triangles(4, 6, 5, 0, 4, 7, 6, 0),
    gsSP2Triangles(7, 8, 6, 0, 7, 9, 8, 0),
    gsSP2Triangles(9, 10, 8, 0, 9, 11, 10, 0),
    gsSP2Triangles(11, 12, 10, 0, 11, 13, 12, 0),
    gsSP2Triangles(14, 15, 16, 0, 14, 16, 17, 0),
    gsSP2Triangles(17, 16, 18, 0, 17, 18, 19, 0),
    gsSP2Triangles(19, 18, 20, 0, 19, 20, 21, 0),
    gsSP2Triangles(22, 23, 24, 0, 22, 25, 23, 0),
    gsSP2Triangles(26, 25, 22, 0, 26, 27, 25, 0),
    gsSP2Triangles(28, 29, 30, 0, 30, 29, 31, 0),
    gsSP2Triangles(30, 31, 32, 0, 32, 31, 33, 0),
    gsSP2Triangles(32, 33, 34, 0, 1, 35, 36, 0),
    gsSP2Triangles(1, 37, 35, 0, 38, 39, 40, 0),
    gsSP2Triangles(38, 40, 41, 0, 41, 40, 42, 0),
    gsSP2Triangles(43, 41, 42, 0, 44, 41, 43, 0),
    gsSP2Triangles(44, 38, 41, 0, 45, 46, 47, 0),
    gsSP2Triangles(46, 48, 47, 0, 49, 50, 51, 0),
    gsSP2Triangles(49, 51, 52, 0, 52, 51, 53, 0),
    gsSP2Triangles(52, 53, 54, 0, 54, 53, 55, 0),
    gsSP2Triangles(56, 57, 58, 0, 59, 57, 56, 0),
    gsSP2Triangles(59, 60, 57, 0, 61, 60, 59, 0),
    gsSP1Triangle(61, 62, 60, 0),
    gsSPVertex(toad_player_right_hand_cap_top_dl_vertex + 63, 31, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSP2Triangles(3, 2, 4, 0, 3, 4, 5, 0),
    gsSP2Triangles(6, 7, 8, 0, 6, 9, 7, 0),
    gsSP2Triangles(10, 11, 12, 0, 10, 13, 11, 0),
    gsSP2Triangles(14, 15, 16, 0, 14, 17, 15, 0),
    gsSP2Triangles(18, 19, 20, 0, 20, 19, 21, 0),
    gsSP2Triangles(20, 21, 22, 0, 23, 20, 22, 0),
    gsSP2Triangles(24, 20, 23, 0, 24, 18, 20, 0),
    gsSP2Triangles(25, 26, 27, 0, 27, 26, 28, 0),
    gsSP2Triangles(29, 27, 28, 0, 30, 27, 29, 0),
    gsSP1Triangle(30, 25, 27, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_cap_wings_half_1_dl_vertex[8] = {
    {{{179, -132, 172}, 0, {990, 2012}, {0xBE, 0x65, 0xD9, 0xFF}}},
    {{{165, -62, 93}, 0, {0, 2012}, {0xBE, 0x65, 0xDA, 0xFF}}},
    {{{363, -192, 86}, 0, {990, 0}, {0xBE, 0x65, 0xD9, 0xFF}}},
    {{{349, -125, 7}, 0, {0, 0}, {0xBD, 0x65, 0xD9, 0xFF}}},
    {{{363, 192, 86}, 0, {990, 0}, {0xA8, 0xB3, 0xCF, 0xFF}}},
    {{{165, 62, 93}, 0, {0, 2012}, {0xA7, 0xB4, 0xCF, 0xFF}}},
    {{{179, 132, 172}, 0, {990, 2012}, {0xA8, 0xB3, 0xCF, 0xFF}}},
    {{{349, 125, 7}, 0, {0, 0}, {0xA7, 0xB4, 0xCF, 0xFF}}},
};

const Gfx toad_player_right_hand_cap_wings_half_1_dl[] = {
    gsSPVertex(toad_player_right_hand_cap_wings_half_1_dl_vertex + 0, 8, 0),
    gsSP2Triangles(0, 1, 2, 0, 1, 3, 2, 0),
    gsSP2Triangles(4, 5, 6, 0, 4, 7, 5, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_cap_wings_half_2_dl_vertex[8] = {
    {{ {179, -132, 172}, 0, {0, 2012}, {0xBE, 0x65, 0xD9, 0xFF}}},
    {{ {363, -192, 86}, 0, {0, 0}, {0xBE, 0x65, 0xD9, 0xFF}}},
    {{ {378, -261, 167}, 0, {990, 0}, {0xBD, 0x65, 0xD9, 0xFF}}},
    {{ {193, -201, 252}, 0, {990, 2012}, {0xBD, 0x65, 0xD9, 0xFF}}},
    {{ {378, 261, 167}, 0, {990, 0}, {0xA8, 0xB3, 0xCF, 0xFF}}},
    {{ {363, 192, 86}, 0, {0, 0}, {0xA8, 0xB3, 0xCF, 0xFF}}},
    {{ {179, 132, 172}, 0, {0, 2012}, {0xA8, 0xB3, 0xCF, 0xFF}}},
    {{ {193, 201, 252}, 0, {990, 2012}, {0xA8, 0xB3, 0xCF, 0xFF}}},
};

const Gfx toad_player_right_hand_cap_wings_half_2_dl[] = {
    gsSPVertex(toad_player_right_hand_cap_wings_half_2_dl_vertex + 0, 8, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 0, 2, 0),
    gsSP2Triangles(4, 5, 6, 0, 4, 6, 7, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_right_hand_peace_shared_dl_vertex[63] = {
    {{ {23, 42, -9}, 0, {0, 0}, {7, 117, 49, 255} }},
    {{ {37, 26, 8}, 0, {0, 0}, {50, 69, 94, 255} }},
    {{ {37, 31, -7}, 0, {0, 0}, {70, 100, 36, 255} }},
    {{ {21, 28, 19}, 0, {0, 0}, {17, 82, 95, 255} }},
    {{ {5, 22, 21}, 0, {0, 0}, {213, 65, 100, 255} }},
    {{ {2, 32, -9}, 0, {0, 0}, {201, 107, 40, 255} }},
    {{ {-9, 24, -6}, 0, {0, 0}, {160, 73, 39, 255} }},
    {{ {-5, 14, 18}, 0, {0, 0}, {162, 18, 83, 255} }},
    {{ {-9, -4, -1}, 0, {0, 0}, {145, 211, 41, 255} }},
    {{ {7, -14, 18}, 0, {0, 0}, {189, 179, 75, 255} }},
    {{ {10, -23, -6}, 0, {0, 0}, {219, 137, 27, 255} }},
    {{ {24, -16, 25}, 0, {0, 0}, {3, 182, 103, 255} }},
    {{ {29, -23, -9}, 0, {0, 0}, {40, 136, 6, 255} }},
    {{ {37, -16, 16}, 0, {0, 0}, {67, 164, 57, 255} }},
    {{ {45, -13, 4}, 0, {0, 0}, {78, 156, 255, 255} }},
    {{ {41, -9, -13}, 0, {0, 0}, {56, 147, 224, 255} }},
    {{ {72, -7, 7}, 0, {0, 0}, {19, 131, 243, 255} }},
    {{ {78, -5, -12}, 0, {0, 0}, {14, 130, 251, 255} }},
    {{ {40, 0, 22}, 0, {0, 0}, {79, 5, 99, 255} }},
    {{ {44, 7, 11}, 0, {0, 0}, {94, 27, 81, 255} }},
    {{ {65, 27, 9}, 0, {0, 0}, {250, 20, 125, 255} }},
    {{ {56, 37, 7}, 0, {0, 0}, {250, 21, 125, 255} }},
    {{ {47, 10, -2}, 0, {0, 0}, {11, 126, 16, 255} }},
    {{ {44, 7, 11}, 0, {0, 0}, {11, 122, 34, 255} }},
    {{ {71, 5, 8}, 0, {0, 0}, {15, 123, 27, 255} }},
    {{ {76, 8, -9}, 0, {0, 0}, {14, 125, 15, 255} }},
    {{ {39, 10, -21}, 0, {0, 0}, {9, 127, 253, 255} }},
    {{ {78, -5, -12}, 0, {0, 0}, {122, 8, 35, 255} }},
    {{ {76, 8, -9}, 0, {0, 0}, {122, 12, 33, 255} }},
    {{ {71, 5, 8}, 0, {0, 0}, {122, 5, 36, 255} }},
    {{ {72, -7, 7}, 0, {0, 0}, {121, 1, 38, 255} }},
    {{ {45, -13, 4}, 0, {0, 0}, {5, 222, 122, 255} }},
    {{ {71, 5, 8}, 0, {0, 0}, {254, 232, 125, 255} }},
    {{ {44, 7, 11}, 0, {0, 0}, {10, 215, 120, 255} }},
    {{ {72, -7, 7}, 0, {0, 0}, {244, 245, 126, 255} }},
    {{ {39, 10, -21}, 0, {0, 0}, {25, 9, 132, 255} }},
    {{ {76, 8, -9}, 0, {0, 0}, {40, 33, 140, 255} }},
    {{ {78, -5, -12}, 0, {0, 0}, {32, 8, 133, 255} }},
    {{ {41, -9, -13}, 0, {0, 0}, {20, 206, 141, 255} }},
    {{ {15, 7, -27}, 0, {0, 0}, {248, 1, 129, 255} }},
    {{ {29, -23, -9}, 0, {0, 0}, {4, 191, 147, 255} }},
    {{ {1, 1, -22}, 0, {0, 0}, {186, 230, 154, 255} }},
    {{ {10, -23, -6}, 0, {0, 0}, {215, 178, 164, 255} }},
    {{ {-9, -4, -1}, 0, {0, 0}, {152, 213, 197, 255} }},
    {{ {-9, 24, -6}, 0, {0, 0}, {173, 29, 165, 255} }},
    {{ {2, 32, -9}, 0, {0, 0}, {212, 55, 150, 255} }},
    {{ {23, 42, -9}, 0, {0, 0}, {11, 64, 147, 255} }},
    {{ {37, 31, -7}, 0, {0, 0}, {20, 71, 153, 255} }},
    {{ {58, 43, -5}, 0, {0, 0}, {5, 54, 141, 255} }},
    {{ {67, 31, -8}, 0, {0, 0}, {22, 45, 139, 255} }},
    {{ {37, 31, -7}, 0, {0, 0}, {194, 104, 38, 255} }},
    {{ {37, 26, 8}, 0, {0, 0}, {196, 104, 40, 255} }},
    {{ {58, 43, -5}, 0, {0, 0}, {197, 104, 42, 255} }},
    {{ {56, 37, 7}, 0, {0, 0}, {199, 104, 45, 255} }},
    {{ {67, 31, -8}, 0, {0, 0}, {86, 164, 243, 255} }},
    {{ {47, 10, -2}, 0, {0, 0}, {85, 163, 240, 255} }},
    {{ {39, 10, -21}, 0, {0, 0}, {80, 163, 223, 255} }},
    {{ {65, 27, 9}, 0, {0, 0}, {88, 165, 253, 255} }},
    {{ {44, 7, 11}, 0, {0, 0}, {88, 165, 253, 255} }},
    {{ {67, 31, -8}, 0, {0, 0}, {96, 73, 40, 255} }},
    {{ {58, 43, -5}, 0, {0, 0}, {99, 63, 48, 255} }},
    {{ {56, 37, 7}, 0, {0, 0}, {95, 75, 40, 255} }},
    {{ {65, 27, 9}, 0, {0, 0}, {90, 83, 32, 255} }},
};

const Gfx toad_player_right_hand_peace_shared_dl[] = {
    gsSPVertex(toad_player_right_hand_peace_shared_dl_vertex + 0, 63, 0),
    gsSP2Triangles(0, 1, 2, 0, 3, 1, 0, 0),
    gsSP2Triangles(4, 3, 0, 0, 5, 4, 0, 0),
    gsSP2Triangles(5, 6, 4, 0, 6, 7, 4, 0),
    gsSP2Triangles(8, 7, 6, 0, 8, 9, 7, 0),
    gsSP2Triangles(8, 10, 9, 0, 11, 9, 10, 0),
    gsSP2Triangles(12, 11, 10, 0, 11, 12, 13, 0),
    gsSP2Triangles(14, 13, 12, 0, 14, 12, 15, 0),
    gsSP2Triangles(15, 16, 14, 0, 16, 15, 17, 0),
    gsSP2Triangles(13, 14, 18, 0, 14, 19, 18, 0),
    gsSP2Triangles(19, 1, 18, 0, 1, 19, 20, 0),
    gsSP2Triangles(20, 21, 1, 0, 18, 1, 3, 0),
    gsSP2Triangles(3, 4, 18, 0, 4, 11, 18, 0),
    gsSP2Triangles(4, 7, 11, 0, 7, 9, 11, 0),
    gsSP2Triangles(13, 18, 11, 0, 22, 23, 24, 0),
    gsSP2Triangles(22, 24, 25, 0, 25, 26, 22, 0),
    gsSP2Triangles(27, 28, 29, 0, 27, 29, 30, 0),
    gsSP2Triangles(31, 32, 33, 0, 31, 34, 32, 0),
    gsSP2Triangles(35, 36, 37, 0, 37, 38, 35, 0),
    gsSP2Triangles(39, 35, 38, 0, 40, 39, 38, 0),
    gsSP2Triangles(41, 39, 40, 0, 42, 41, 40, 0),
    gsSP2Triangles(43, 41, 42, 0, 43, 44, 41, 0),
    gsSP2Triangles(41, 44, 45, 0, 39, 41, 45, 0),
    gsSP2Triangles(45, 46, 39, 0, 46, 35, 39, 0),
    gsSP2Triangles(46, 47, 35, 0, 48, 35, 47, 0),
    gsSP2Triangles(35, 48, 49, 0, 50, 51, 52, 0),
    gsSP2Triangles(51, 53, 52, 0, 54, 55, 56, 0),
    gsSP2Triangles(57, 55, 54, 0, 57, 58, 55, 0),
    gsSP2Triangles(59, 60, 61, 0, 61, 62, 59, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_wings_half_1_dl_vertex[4] = {
    {{{-94, 188, 0}, 0, {0, 0}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{-94, 0, 0}, 0, {0, 2012}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{0, 0, 0}, 0, {990, 2012}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{0, 188, 0}, 0, {990, 0}, {0x00, 0x00, 0x7F, 0xFF}}},
};

const Gfx toad_player_wings_half_1_dl[] = {
    gsSPVertex(toad_player_wings_half_1_dl_vertex + 0, 4, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSPEndDisplayList(),
};

static const Vtx toad_player_wings_half_2_dl_vertex[4] = {
    {{{0, 0, 0}, 0, {0, 2012}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{94, 188, 0}, 0, {990, 0}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{0, 188, 0}, 0, {0, 0}, {0x00, 0x00, 0x7F, 0xFF}}},
    {{{94, 0, 0}, 0, {990, 2012}, {0x00, 0x00, 0x7F, 0xFF}}},
};

const Gfx toad_player_wings_half_2_dl[] = {
    gsSPVertex(toad_player_wings_half_2_dl_vertex + 0, 4, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 3, 1, 0),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal[] = {
    gsSPSetGeometryMode(G_TEXTURE_GEN),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(4032, 1984, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 128),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 16, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0),
    gsDPSetTileSize(0, 0, 0, 252, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal[] = {
    gsSPClearGeometryMode(G_TEXTURE_GEN),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal_vest[] = {
    gsSPGeometryMode(G_CULL_BACK, 0),
    gsSPSetGeometryMode(G_TEXTURE_GEN),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(4032, 1984, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 128),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 16, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0),
    gsDPSetTileSize(0, 0, 0, 252, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal_vest[] = {
    gsSPGeometryMode(G_TEXTURE_GEN, 0),
    gsSPSetGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_hair_metal[] = {
    gsSPClearGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsDPSetRenderMode(G_RM_NOOP, G_RM_AA_ZB_TEX_EDGE2),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_hair_metal),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_hair_metal[] = {
    gsSPSetGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsDPSetRenderMode(G_RM_AA_ZB_OPA_SURF, G_RM_AA_ZB_OPA_SURF2),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_hair_metal_transparent[] = {
    gsSPClearGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_hair_metal),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_hair_metal_transparent[] = {
    gsSPSetGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_beige[] = {
    gsDPPipeSync(),
    gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsSPCopyLightsPlayerPart(SKIN),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_brown[] = {
    gsDPPipeSync(),
    gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsSPCopyLightsPlayerPart(SHOES),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_white[] = {
    gsDPPipeSync(),
    gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsSPCopyLightsPlayerPart(PANTS),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_vest[] = {
    gsDPPipeSync(),
    gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
    gsSPGeometryMode(G_CULL_BACK, 0),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsSPCopyLightsPlayerPart(SHIRT),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_vest[] = {
    gsDPPipeSync(),
    gsSPGeometryMode(0, G_CULL_BACK),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_cap_top[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(PRIMITIVE, ENVIRONMENT, TEXEL0, ENVIRONMENT, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 255, 0, 0, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(255, 255, 255),
    gsSPCopyPlayerPartToColor(G_COL_ENV, 2, 0),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_head),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_cap_top[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_hair[] = {
    gsSPClearGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCombineLERP(1, 0, PRIMITIVE, ENVIRONMENT, 0, 0, 0, 0, COMBINED, 0, TEXEL0, 0, TEXEL0, 0, ENVIRONMENT, 0),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsDPSetRenderMode(G_RM_AA_ZB_TEX_EDGE, G_RM_AA_ZB_TEX_EDGE2),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 115, 6, 0, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 4, 0),
    gsDPSetEnvRGB(57, 3, 0),
    gsSPCopyPlayerPartToColor(G_COL_ENV, 4, 1),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_hair),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_hair[] = {
    gsSPSetGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsDPSetRenderMode(G_RM_AA_ZB_OPA_SURF, G_RM_AA_ZB_OPA_SURF2),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_hair_transparent[] = {
    gsSPClearGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCombineLERP(1, 0, PRIMITIVE, ENVIRONMENT, 0, 0, 0, 0, COMBINED, 0, TEXEL0, 0, TEXEL0, 0, ENVIRONMENT, 0),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 115, 6, 0, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 4, 0),
    gsDPSetEnvRGB(57, 3, 0),
    gsSPCopyPlayerPartToColor(G_COL_ENV, 4, 1),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_hair),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_hair_transparent[] = {
    gsSPSetGeometryMode(G_CULL_BACK),
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_center[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_front),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_front_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_half_closed[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_half_closed),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_half_closed_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_closed[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_closed),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_closed_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_right[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_right),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_right_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_left[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_left),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_left_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_up[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_up),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_up_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_down[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_down),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_down_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_eyes_dead[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, TEXEL1, PRIMITIVE, TEXEL1, 0, 0, 0, ENVIRONMENT, COMBINED, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 254, 213, 161, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 5, 0),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_dead),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),
    gsDPSetTextureImage(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_eyes_dead_shine),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_IA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_eyes[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_cap_top_bottom[] = {
    gsSPSetLights1(toad_player_white_lights_group),
    gsDPPipeSync(),
    gsDPSetCombineLERP(PRIMITIVE, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT, PRIMITIVE, 0, SHADE, 0, 0, 0, 0, ENVIRONMENT),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 2, 1),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_right_hand_cap_wing[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_MODULATERGBFADEA, G_CC_MODULATERGBFADEA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_1),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_right_hand_cap_wing[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_right_hand_cap_wing_tip[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_MODULATERGBFADEA, G_CC_MODULATERGBFADEA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_2),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_right_hand_cap_wing_tip[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal_right_hand_cap_wing[] = {
    gsDPPipeSync(),
    gsSPClearGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal_wings_half_1),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 252),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal_right_hand_cap_wing[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal_right_hand_cap_wing_tip[] = {
    gsDPPipeSync(),
    gsSPClearGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal_wings_half_2),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 252),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal_right_hand_cap_wing_tip[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_wing[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_DECALRGBA, G_CC_DECALRGBA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_1),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_wing[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_wing_tip[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_DECALRGBA, G_CC_DECALRGBA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_2),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_wing_tip[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_wing_transparent[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_DECALFADEA, G_CC_DECALFADEA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_1),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_wing_transparent[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADE, G_CC_SHADE),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_wing_tip_transparent[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_DECALFADEA, G_CC_DECALFADEA),
    gsSPClearGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD, G_TX_WRAP | G_TX_NOMIRROR, G_TX_NOMASK, G_TX_NOLOD),
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPTileSync(),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, G_TX_RENDERTILE, 0, G_TX_CLAMP, 6, G_TX_NOLOD, G_TX_CLAMP, 5, G_TX_NOLOD),
    gsDPSetTileSize(0, 0, 0, (32 - 1) << G_TEXTURE_IMAGE_FRAC, (64 - 1) << G_TEXTURE_IMAGE_FRAC),
    gsSPLight(&toad_player_white_lights_group.l, 1),
    gsSPLight(&toad_player_white_lights_group.a, 2),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, toad_player_texture_wings_half_2),
    gsDPLoadSync(),
    gsDPLoadBlock(G_TX_LOADTILE, 0, 0, 32 * 64 - 1, CALC_DXT(32, G_IM_SIZ_16b_BYTES)),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_wing_tip_transparent[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(G_CC_SHADEFADEA, G_CC_SHADEFADEA),
    gsSPSetGeometryMode(G_CULL_BACK | G_SHADING_SMOOTH),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal_wing[] = {
    gsDPPipeSync(),
    gsSPClearGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal_wings_half_1),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 252),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal_wing[] = {
    gsDPPipeSync(),
    gsSPSetGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx mat_toad_player_metal_wing_tip[] = {
    gsDPPipeSync(),
    gsSPClearGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCombineLERP(TEXEL0, 0, ENVIRONMENT, 0, TEXEL0, 0, ENVIRONMENT, 0, TEXEL1, 0, PRIMITIVE, COMBINED, 0, 0, 0, COMBINED),
    gsDPSetCycleType(G_CYC_2CYCLE),
    gsSPTexture(65535, 65535, 0, 0, 1),
    gsDPSetPrimColor(0, 0, 127, 127, 127, 255),
    gsSPCopyPlayerPartToColor(G_COL_PRIM, 6, 0),
    gsDPSetEnvRGB(127, 127, 127),
    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, toad_player_texture_metal_wings_half_2),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 2047, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 6, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 252),
    gsSPEndDisplayList(),
};

const Gfx mat_revert_toad_player_metal_wing_tip[] = {
    gsDPPipeSync(),
    gsSPSetGeometryMode(G_TEXTURE_GEN | G_CULL_BACK),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsSPEndDisplayList(),
};

const Gfx toad_player_left_arm[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_left_arm_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_left_arm_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_left_arm_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_left_forearm[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_left_forearm_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_left_forearm_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_left_forearm_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_left_hand_closed[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_left_hand_closed_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_left_hand_closed_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_left_hand_closed_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_arm[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_arm_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_arm_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_arm_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_forearm[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_forearm_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_forearm_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_forearm_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_hand_closed[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_hand_closed_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_hand_closed[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_hand_closed_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_left_foot[] = {
    gsSPDisplayList(mat_toad_player_brown),
    gsSPDisplayList(toad_player_left_foot_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_left_foot_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_left_foot_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_foot[] = {
    gsSPDisplayList(mat_toad_player_brown),
    gsSPDisplayList(toad_player_right_foot_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_foot[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_foot_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_torso[] = {
    gsSPDisplayList(mat_toad_player_white),
    gsSPDisplayList(toad_player_torso_pants_dl),
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_torso_chest_dl),
    gsSPDisplayList(mat_toad_player_vest),
    gsSPDisplayList(toad_player_torso_vest_dl),
    gsSPDisplayList(mat_revert_toad_player_vest),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_torso[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_torso_pants_dl),
    gsSPDisplayList(toad_player_torso_chest_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPDisplayList(mat_toad_player_metal_vest),
    gsSPDisplayList(toad_player_torso_vest_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_vest),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_front[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_center),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_half_closed[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_half_closed),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_closed[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_closed),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_right[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_right),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_left[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_left),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_up[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_up),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_down[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_down),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_on_eyes_dead[] = {
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_eyes_dead),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_cap_on_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_face_cap_dl),
    gsSPDisplayList(toad_player_face_part_cap_on_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_front[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_center),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_half_closed[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_half_closed),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_closed[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_closed),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_right[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_right),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_left[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_left),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_up[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_up),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_down[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_down),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_dead[] = {
    gsSPDisplayList(mat_toad_player_hair),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair),
    gsSPDisplayList(mat_toad_player_eyes_dead),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_front_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_center),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_half_closed_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_half_closed),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_closed_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_closed),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_right_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_right),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_left_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_left),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_up_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_up),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_down_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_down),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_off_eyes_dead_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_transparent),
    gsSPDisplayList(mat_toad_player_eyes_dead),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_eyes),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_cap_off_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_hair_metal),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_metal),
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_cap_off_shared_dl_transparent[] = {
    gsSPDisplayList(mat_toad_player_hair_metal_transparent),
    gsSPDisplayList(toad_player_face_hair_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_hair_metal_transparent),
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_face_part_cap_off_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_left_hand_open[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_left_hand_open_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_left_hand_open_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_left_hand_open_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_hand_open[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_hand_open_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_hand_open[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_hand_open_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_hand_cap[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_hand_cap_hand_position_dl),
    gsSPDisplayList(mat_toad_player_cap_top),
    gsSPDisplayList(toad_player_right_hand_cap_top_dl),
    gsSPDisplayList(mat_revert_toad_player_cap_top),
    gsSPDisplayList(mat_toad_player_cap_top_bottom),
    gsSPDisplayList(toad_player_right_hand_cap_bottom_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_hand_cap_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_hand_cap_hand_position_dl),
    gsSPDisplayList(toad_player_right_hand_cap_top_dl),
    gsSPDisplayList(toad_player_right_hand_cap_bottom_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_hand_cap_wings[] = {
    gsSPDisplayList(mat_toad_player_right_hand_cap_wing),
    gsSPDisplayList(toad_player_right_hand_cap_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_right_hand_cap_wing),
    gsSPDisplayList(mat_toad_player_right_hand_cap_wing_tip),
    gsSPDisplayList(toad_player_right_hand_cap_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_right_hand_cap_wing_tip),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_hand_cap_shared_dl_wings[] = {
    gsSPDisplayList(mat_toad_player_metal_right_hand_cap_wing),
    gsSPDisplayList(toad_player_right_hand_cap_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_right_hand_cap_wing),
    gsSPDisplayList(mat_toad_player_metal_right_hand_cap_wing_tip),
    gsSPDisplayList(toad_player_right_hand_cap_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_right_hand_cap_wing_tip),
    gsSPEndDisplayList(),
};

const Gfx toad_player_right_hand_peace[] = {
    gsSPDisplayList(mat_toad_player_beige),
    gsSPDisplayList(toad_player_right_hand_peace_shared_dl),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_right_hand_peace_shared_dl[] = {
    gsSPDisplayList(mat_toad_player_metal),
    gsSPDisplayList(toad_player_right_hand_peace_shared_dl),
    gsSPDisplayList(mat_revert_toad_player_metal),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_wings[] = {
    gsSPDisplayList(mat_toad_player_wing),
    gsSPDisplayList(toad_player_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_wing),
    gsSPDisplayList(mat_toad_player_wing_tip),
    gsSPDisplayList(toad_player_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_wing_tip),
    gsSPEndDisplayList(),
};

const Gfx toad_player_cap_wings_transparent[] = {
    gsSPDisplayList(mat_toad_player_wing_transparent),
    gsSPDisplayList(toad_player_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_wing_transparent),
    gsSPDisplayList(mat_toad_player_wing_tip_transparent),
    gsSPDisplayList(toad_player_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_wing_tip_transparent),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_cap_wings[] = {
    gsSPDisplayList(mat_toad_player_metal_wing),
    gsSPDisplayList(toad_player_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_wing),
    gsSPDisplayList(mat_toad_player_metal_wing_tip),
    gsSPDisplayList(toad_player_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_wing_tip),
    gsSPEndDisplayList(),
};

const Gfx toad_player_metal_cap_wings_transparent[] = {
    gsSPDisplayList(mat_toad_player_metal_wing),
    gsSPDisplayList(toad_player_wings_half_1_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_wing),
    gsSPDisplayList(mat_toad_player_metal_wing_tip),
    gsSPDisplayList(toad_player_wings_half_2_dl),
    gsSPDisplayList(mat_revert_toad_player_metal_wing_tip),
    gsSPEndDisplayList(),
};

const Gfx toad_player_material_revert_render_settings[] = {
    gsDPPipeSync(),
    gsSPSetGeometryMode(G_LIGHTING),
    gsSPClearGeometryMode(G_TEXTURE_GEN),
    gsDPSetCycleType(G_CYC_1CYCLE),
    gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
    gsSPTexture(65535, 65535, 0, 0, 0),
    gsDPSetEnvColor(255, 255, 255, 255),
    gsDPSetAlphaCompare(G_AC_NONE),

    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, 0),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 0, 7, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(7, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 0, 0, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(0, 0, 0, 124, 124),

    gsDPSetTextureImage(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 1, 0),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b_LOAD_BLOCK, 0, 256, 6, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0, G_TX_WRAP | G_TX_NOMIRROR, 0, 0),
    gsDPLoadBlock(6, 0, 0, 1023, 256),
    gsDPSetTile(G_IM_FMT_RGBA, G_IM_SIZ_16b, 8, 256, 1, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0, G_TX_CLAMP | G_TX_NOMIRROR, 5, 0),
    gsDPSetTileSize(1, 0, 0, 124, 124),

    gsSPEndDisplayList(),
};
