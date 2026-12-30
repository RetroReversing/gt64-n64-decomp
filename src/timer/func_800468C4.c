#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Channel {
    u32 pos;
    u8 pad4[0xC];
    u32 start;
    u8 pad14[0x1C];
    f32 attackRate;
    f32 decayRate;
    f32 releaseRate;
    u8 pad3C[0xB9];
    u8 speed;
    u8 attackStart;
    u8 attackEnd;
    u8 sustainLevel;
    u8 state;               /* 1 attack, 2 decay, 3 sustain, 4 release */
    u8 vol;
    u8 count;
    u8 attackLen;
    u8 decayLen;
    u8 releaseLen;
    u8 padFF[5];
    u32 endPos;
    u8 releaseStart;
} Channel;

/* Advances one channel's volume envelope by one tick: attack ramps up, decay
 * falls to the sustain level, sustain holds, release fades to silence. */
void func_800468C4(Channel *ch) {
    u32 step;
    f32 f;

    if (ch->state == 0) {
        return;
    }
    if ((ch->pos >= ch->endPos) && (ch->state < 4)) {
        ch->state = 4;
        ch->count = 1;
        ch->releaseStart = ch->vol;
    }
    if (--ch->count == 0) {
        ch->count = ch->speed;
        switch (ch->state) {
        case 1:
            step = (u32)(ch->pos - ch->start) >> 8; step /= ch->speed;
            if (step < ch->attackLen) {
                f = (f32)(ch->attackEnd - ch->attackStart);
                f *= ch->attackRate;
                f *= (f32)step;
                ch->vol = (u8)(s32)((f32)ch->attackStart + f);
                return;
            }
            ch->state = ch->state + 1;
            ch->vol = ch->attackEnd;
            return;
        case 2:
            step = ((u32)(ch->pos - ch->start) >> 8) - ch->attackLen; step /= ch->speed;
            if (step < ch->decayLen) {
                f = (f32)(ch->sustainLevel - ch->attackEnd);
                f *= ch->decayRate;
                f *= (f32)step;
                ch->vol = (u8)(s32)((f32)ch->attackEnd + f);
                return;
            }
            ch->state = ch->state + 1;
            ch->vol = ch->sustainLevel;
            return;
        case 3:
            break;
        case 4:
            step = (u32)(ch->pos - ch->endPos) >> 8; step /= ch->speed;
            if (step < ch->releaseLen) {
                f = (f32)ch->releaseStart;
                f *= ch->releaseRate;
                f *= (f32)step;
                ch->vol = (u8)(s32)((f32)ch->releaseStart - f);
                return;
            }
            ch->state = ch->state + 1;
            ch->vol = 0;
            break;
        }
    }
}

