#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 setRumbleMotor(s32, s32);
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
extern s16 gPadPortMap[];
extern s32 rumblePakResult[];
extern Rec_D_8019A2E0 gRumbleStatus[];
extern OSPfs gRumblePaks[4];
extern OSMesgQueue *rumblePfsQueue;

/* Maps a player slot to its controller channel, retries osPfsInitPak until it stops reporting busy, sets up rumble if a Pak is present, and returns the Pak status. */ s32 func_8004447C(s16 slot, OSPfs **pakOut) {
    s32 result;
    s32 attempt;

    slot = gPadPortMap[slot];
    if (slot >= 4) {
        return 0;
    }
    for (attempt = 0; attempt < 4; attempt = (attempt + 1) & 0xFFFF) {
        result = osPfsInitPak(rumblePfsQueue, &gRumblePaks[slot], slot);
        if (result != 2) {
            break;
        }
    }
    if (result == 0xA || result == 0xB) {
        rumblePakResult[slot] = 1;
        gRumbleStatus[slot].unk0 &= 0xFFF0;
        if (osMotorInit((s32)rumblePfsQueue, &gRumblePaks[slot], slot) == 0) {
            gRumbleStatus[slot].unk0 = (gRumbleStatus[slot].unk0 & 0xFF0F) | 0x10;
            setRumbleMotor(0, slot);
        } else {
            gRumbleStatus[slot].unk0 &= 0xFF0F;
        }
    } else {
        rumblePakResult[slot] = result;
        gRumbleStatus[slot].unk0 &= 0xFF0F;
    }
    *pakOut = &gRumblePaks[slot];
    return result;
}
