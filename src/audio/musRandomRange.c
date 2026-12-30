#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8002E384 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CA80 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800523E0 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 wave; u16 adsr; u8 pan; u8 pitch; } drum_t;
typedef struct {
    u8 **data_list;
    u8 **volume_list;
    u8 *env_table;
    drum_t *drum_table;
    s32 pad10[0x8C];
} song_t;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 base_note;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 handle;
    u8 *pdata;
    u8 *pbase;
    u8 *pvolume;
    u8 *pvolumebase;
    drum_t *pdrums;
    u8 playing;
    u8 unk39;
    u16 cont_vol_repeat_count;
    u16 length;
    u16 unk3E;
    u16 fx_number;
    u8 unk42;
    s8 transpose;
    u8 unk44[6];
    s16 cutoff;
    s16 endit;
    u8 vib_speed;
    u8 port;
    u8 wobble_on_speed;
    u8 for_stack_count;
    u8 unk52[2];
    f32 freqoffset;
    u8 velocity_on;
    u8 default_velocity;
    u8 volume;
    u8 pan;
    u8 reverb;
    u8 unk5D[3];
    s32 priority;
    u8 env[0xA];
    u16 count;
    u8 wave;
    u8 unk71[0x14];
    u8 vib_delay;
    s8 vib_amount;
    u8 unk87;
    f32 vibrato;
    u8 unk8C[4];
    u8 wobble_off_speed;
    u8 wobble_count;
    s8 wobble_amount;
    s8 wobble_current;
    u8 *unk94;
    u8 *for_stack[10];
    u8 *for_stackvol[10];
    u8 for_count[10];
    u8 unkF2[2];
    s32 unkF4;
} channel_t;
extern channel_t D_800CA6D0[20];
extern song_t *D_800C9FC0;
extern s32 musRandomSeed;
/* Returns a pseudo-random integer in [0, range): steps the shift-register seed eight times, then scales its value in [0, 1) by range. */ int musRandomRange(int range) {
    long feedbackBits;
    int i;
    float unitValue;
    for (i = 0; i < 8; i++) {
        feedbackBits = musRandomSeed & 0x48000000;
        musRandomSeed = musRandomSeed << 1;
        if (feedbackBits == 0x48000000 || feedbackBits == 0x08000000)
            musRandomSeed = musRandomSeed | 1;
    }
    unitValue = (float)(musRandomSeed) / (1 << 16);
    unitValue /= (1 << 16);
    return ((int)((float)(range) * unitValue));
}

