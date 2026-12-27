#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80043BFC(s32, s32);
s32 osMotorInit(s32, void *, s32);
typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPfs {
    s32 status;
    OSMesgQueue* queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;
s32 osPfsInitPak(OSMesgQueue *, OSPfs *, s32);
typedef struct {
    u8 unk0;
    u8 pad1[0x17];
} Rec_D_8019A2E0;
extern s16 D_800F1398[];
extern s32 D_8019A0A0[];
extern Rec_D_8019A2E0 D_8019A2E0[];
extern OSPfs D_8019A0B0[4];
extern OSMesgQueue *D_8019C58C;

s32 func_8004447C(s16 arg0, OSPfs **arg1) {
    s32 temp_v0;
    s32 var_s0;

    arg0 = D_800F1398[arg0];
    if (arg0 >= 4) {
        return 0;
    }
    for (var_s0 = 0; var_s0 < 4; var_s0 = (var_s0 + 1) & 0xFFFF) {
        temp_v0 = osPfsInitPak(D_8019C58C, &D_8019A0B0[arg0], arg0);
        if (temp_v0 != 2) {
            break;
        }
    }
    if (temp_v0 == 0xA || temp_v0 == 0xB) {
        D_8019A0A0[arg0] = 1;
        D_8019A2E0[arg0].unk0 &= 0xFFF0;
        if (osMotorInit((s32)D_8019C58C, &D_8019A0B0[arg0], arg0) == 0) {
            D_8019A2E0[arg0].unk0 = (D_8019A2E0[arg0].unk0 & 0xFF0F) | 0x10;
            func_80043BFC(0, arg0);
        } else {
            D_8019A2E0[arg0].unk0 &= 0xFF0F;
        }
    } else {
        D_8019A0A0[arg0] = temp_v0;
        D_8019A2E0[arg0].unk0 &= 0xFF0F;
    }
    *arg1 = &D_8019A0B0[arg0];
    return temp_v0;
}
