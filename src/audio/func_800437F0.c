#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;
typedef struct {
    unsigned int high : 1;
    unsigned int bits : 7;
} Flags;
extern s16 gEventType;
extern Ctl gSfxVoices;
s16 requestSfxVoice(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
s32 setSfxVoiceState(s32 arg0, s32 arg1);
s32 setVoiceVolumeByHandle(s32 arg0, s32 arg1);
extern s16 sfxGroupSoundIds[];
extern s16 sfxGroupClassTable[];
extern f64 kSfxMaxAudibleDistance;
extern f64 gSfxDistanceToVolumeScale;
extern s32 D_8019A04C;
extern s16 gSfxStopRequested;

/* Sets the volume of the sound slot for a sound group from its distance. Switches the slot to a new sound and starts it if the group changed. */
void func_800437F0(f32 distance, s16 sfxGroup, s16 otherGroup) {
    s16 volume;
    s32 handle;

    if ((gEventType != 4) && (gSfxStopRequested == 0)) {
        if ((u32)sfxGroup >= 7U) {
            sfxGroup = 0;
        }
        if (((f64)distance > 0.0) && ((f64)distance < kSfxMaxAudibleDistance)) {
            volume = 105 - (s16)((f64)distance * gSfxDistanceToVolumeScale);
        } else {
            volume = 0;
        }
        if (sfxGroupClassTable[sfxGroup] == sfxGroupClassTable[otherGroup]) {
            sfxGroup = 6;
        }
        if (sfxGroup != *(s16 *)&gSfxVoices) {
            if (*(s32 *)((u8 *)&gSfxVoices + 0x5C) != 0) {
                setSfxVoiceState(*(s32 *)((u8 *)&gSfxVoices + 0x5C), 0);
            }
            *(s16 *)((u8 *)&gSfxVoices + 0x3E) = 0;
            ((Flags *)((u8 *)&gSfxVoices + 0x2C))->bits = 0;
            *(s32 *)((u8 *)&gSfxVoices + 0x2C) = 0;
            *(s32 *)((u8 *)&gSfxVoices + 0x5C) = 0;
            *(s16 *)&gSfxVoices = sfxGroup;
        }
        handle = *(s32 *)((u8 *)&gSfxVoices + 0x5C);
        if (handle == 0) {
            requestSfxVoice(7, 4, sfxGroupSoundIds[sfxGroup], 0x80);
            handle = D_8019A04C;
        }
        if (handle != 0) {
            setVoiceVolumeByHandle(handle, volume);
        }
    }
}
