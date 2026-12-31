#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void alClose(M2C_UNK *);
void removeListNodeLocked(void **); /* matched callee */
void audioClearDmaPending(s32); /* matched callee */
void alSynStopVoice(M2C_UNK *, s32);             /* extern */
M2C_UNK pushListNodeLocked(void **, M2C_UNK *, M2C_UNK); /* extern */
s32 queueAudioFrameTask(s32, s32);                        /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK);    /* extern */
extern u32 gAudioFrameCount;
extern s32 gAudioLastDmaMsgPtr;
extern s8 gRomLoadLockCount;
extern s32 gAudioNumVoices;
extern s32 gAudioVoices;
extern s16 gAudioPausedForRomLoad;
extern s32 D_8019C6E0[];
extern M2C_UNK gAudioPollMesgQueue;
extern M2C_UNK gAudioDmaMesgQueue;
extern M2C_UNK gAudioSynthState;
extern void *gAudioChannels;

/* Drains audio thread messages: stops all voices on stop requests and forwards the rest to the sound driver. */ void func_800478CC(s32 arg0) {
    s32 done;
    void *msg;
    u8 queueBuf[0x18];
    s16 msgType;
    u16 voiceIdx;
    u16 voiceIdx2;
    u8 *channel;
    u8 *channel2;

    done = 0;
    __repair_rows: {
        pushListNodeLocked(queueBuf, &gAudioPollMesgQueue, 0);
        osRecvMesg(&gAudioPollMesgQueue, &msg, 1);
        removeListNodeLocked(queueBuf);
        msgType = M2C_FIELD(msg, s16 *, 0);
        if (msgType != 0xA) {
            if (msgType != 0x60) {
                if (msgType == 0x63) {
                    if ((gRomLoadLockCount > 0) && (gAudioPausedForRomLoad == 0)) {
                        gAudioPausedForRomLoad = 1;
                        channel = gAudioChannels;
                        voiceIdx = 0;
                        if (gAudioNumVoices > 0) {
                            do {
                                if (M2C_FIELD(channel, s32 *, 0x58) != 0) {
                                    alSynStopVoice(&gAudioSynthState, (voiceIdx * 0x1C) + gAudioVoices);
                                }
                                voiceIdx++;
                                channel += 0x120;
                            } while (voiceIdx < gAudioNumVoices);
                        }
                    } else if ((gAudioPausedForRomLoad == 0) && (queueAudioFrameTask(D_8019C6E0[gAudioFrameCount % 3U], gAudioLastDmaMsgPtr) != 0)) {
                        osRecvMesg(&gAudioDmaMesgQueue, &msg, 1);
                        audioClearDmaPending(M2C_FIELD(msg, s32 *, 4));
                        gAudioLastDmaMsgPtr = M2C_FIELD(msg, s32 *, 4);
                    }
                }
            } else {
                gAudioPausedForRomLoad = 1;
                channel2 = gAudioChannels;
                voiceIdx2 = 0;
                if (gAudioNumVoices > 0) {
                    do {
                        if (M2C_FIELD(channel2, s32 *, 0x58) != 0) {
                            alSynStopVoice(&gAudioSynthState, (voiceIdx2 * 0x1C) + gAudioVoices);
                        }
                        voiceIdx2++;
                        channel2 += 0x120;
                    } while (voiceIdx2 < gAudioNumVoices);
                }
            }
        } else {
            done = 1;
        }
    }
if (done == 0) goto __repair_rows;
    alClose(&gAudioSynthState);
}

