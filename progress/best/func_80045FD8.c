/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern int (*D_800A8040[])();
extern u8 D_800A80E4[];
extern s32 gAudioVoices;
extern s32 D_8019C6A0;
extern s32 sampleTable;
extern s32 sampleCount;
extern u16 D_8019C6D2;
extern u8 gAudioSynth[];

void alSynSetFXMix(void *, s32, u8);
void alSynStartVoice(void *, s32, s32);
void alSynStopVoice(void *, s32);
void func_80044968(void *, s32, s32);
void updateVoiceVolumeAndPan(void *, s32, s32);
void audioUpdateVoicePitch(void *, s32);
void func_80046858(void *);

void func_80045FD8(void *arg0, s32 arg1) {
    s32 sp20;
    f32 var_ft3;
    s32 temp_a2;
    s32 temp_t5;
    s32 temp_v0_5;
    u16 temp_t2;
    u16 temp_t4;
    u16 temp_v0_2;
    u16 temp_v0_7;
    u16 temp_v1;
    u16 var_s0_2;
    u8 *temp_t1;
    u8 *temp_v0;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *var_s0;
    u8 temp_v0_8;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_a2;
    void *temp_v0_6;

    if (D_8019C6D2 == 0) {
        var_s0 = FLD(arg0, u8 *, 0x58);
        if (var_s0 != NULL) {
            var_a2 = *var_s0;
            if ((s32) var_a2 >= 0x80) {
loop_3:
                temp_v0 = (u8 *) D_800A8040[var_a2 & 0x7F](arg0, var_s0 + 1, var_a2);
                var_s0 = temp_v0;
                if (temp_v0 != NULL) {
                    var_a2 = *temp_v0;
                    if ((s32) var_a2 >= 0x80) {
                        goto loop_3;
                    }
                }
            }
        }
        FLD(arg0, u8 *, 0x58) = var_s0;
        if (var_s0 != NULL) {
            temp_t1 = var_s0 + 1;
            FLD(arg0, f32, 0x3C) = (f32) FLD(arg0, f32, 0x4C);
            FLD(arg0, u8, 0xFF) = *var_s0;
            FLD(arg0, u8 *, 0x58) = temp_t1;
            if (FLD(arg0, u8, 0xED) != 0) {

                FLD(arg0, u8, 0x10C) = D_800A80E4[*temp_t1];
*(int *) ((char *) arg0 + 0x58) = (char *) var_s0 + 2;
            }
 else {
                FLD(arg0, u8, 0x10C) = D_800A80E4[FLD(arg0, u8, 0xEE)];
            }
            temp_v1 = FLD(arg0, u16, 0xC0);
            if (temp_v1 != 0) {
                temp_v0_2 = temp_v1 & 0xFFFF;
                FLD(arg0, u16, 0xBC) = (temp_v0_2) & 0xFFFF;
                FLD(arg0, f32, 0x28) = (f32) temp_v0_2;
            }
            if ((FLD(arg0, u8, 0xE6) != 0) || (temp_v1 == 0)) {
                temp_v0_3 = FLD(arg0, u8 *, 0x58);
                FLD(arg0, u8, 0xE6) = 0;
                temp_v1_2 = *temp_v0_3;
                FLD(arg0, u8 *, 0x58) = temp_v0_3 + 1;
                if ((s32) temp_v1_2 < 0x80) {
                    FLD(arg0, u16, 0xBC) = (u16) temp_v1_2;
                    FLD(arg0, f32, 0x28) = (f32) temp_v1_2;
                }
 else {
                    temp_v0_4 = FLD(arg0, u8 *, 0x58);
                    temp_t2 = (temp_v1_2 & 0x7F) << 8;
                    FLD(arg0, u16, 0xBC) = temp_t2;
                    temp_t4 = temp_t2 + *temp_v0_4;
                    temp_t5 = temp_t4 & 0xFFFF;
                    FLD(arg0, u16, 0xBC) = temp_t4;
                    var_ft3 = (f32) temp_t5;
                    if (temp_t5 < 0) {
                        var_ft3 += 4294967296.0f;
                    }
                    FLD(arg0, f32, 0x28) = var_ft3;
*(int *) ((char *) arg0 + 0x58) = (char *) var_s0 + 1;

                }
            }
            temp_v0_5 = FLD(arg0, s32, 0xC);
            temp_v1_3 = FLD(arg0, u8, 0xFF);
            FLD(arg0, s32, 0xC) = temp_v0_5 + (FLD(arg0, u16, 0xBC) << 8);
            FLD(arg0, s16, 0xC6) = 0;
            FLD(arg0, s8, 0x11E) = 0;
            FLD(arg0, s32, 0x10) = temp_v0_5;

            FLD(arg0, u8, 0x10B) = FLD(arg0, u8, 0x10A);
            if (temp_v1_3 != 0) {
                temp_a2 = FLD(arg0, s32, 0x70);
                temp_v0_6 = (void *) (temp_a2 + (temp_v1_3 * 4));
                if (temp_a2 != 0) {
                    FLD(arg0, u16, 0xCC) = FLD(temp_v0_6, u8, -0x30);
                    FLD(arg0, s8, 0xF2) = (s8) (FLD(temp_v0_6, u8, -0x2E) / 2);
                    func_80044968(arg0, (FLD(temp_v0_6, u8, -0x2F) * 7) + FLD(FLD(arg0, void *, 0x54), s32, 0x10), temp_a2);
                    FLD(arg0, u8, 0xFF) = FLD(FLD(arg0, s32, 0x70) + (FLD(arg0, u8, 0xFF) * 4), u8, -0x2D);
                }
                temp_v0_7 = FLD(arg0, u16, 0xCC);
                var_s0_2 = temp_v0_7;
                if ((s32) temp_v0_7 >= sampleCount) {
                    var_s0_2 = 0;
                }
                if (FLD(arg0, u8, 0xE5) == 0) {
                    if (FLD(arg0, u8, 0xE4) != 0) {
                        alSynStopVoice(gAudioSynth, (arg1 * 0x1C) + gAudioVoices);
                    }
                    FLD(arg0, u8, 0xE4) = 255;
                    FLD(arg0, s16, 0xB6) = 0xFFFF;
                    FLD(arg0, s8, 0xE3) = 0xFF;
                    alSynStartVoice(gAudioSynth, (arg1 * 0x1C) + gAudioVoices, *(s32 *) (sampleTable + (var_s0_2 * 8)));
                }
                FLD(arg0, s8, 0x100) = (*(u8 *) (D_8019C6A0 + var_s0_2) + FLD(arg0, u8, 0xFF)) - 5;
                sp20 = arg1 * 0x1C;
                if (FLD(arg0, u8, 0xE8) == 0) {
                    FLD(arg0, u8, 0xF9) = 0;
                    FLD(arg0, u8, 0xFA) = FLD(arg0, u8, 0xF6);
                    func_80046858(arg0);
                }
                audioUpdateVoicePitch(arg0, arg1);
                updateVoiceVolumeAndPan(arg0, arg1, 0);
                temp_v0_8 = FLD(arg0, u8, 0xF4);
                if (temp_v0_8 != 0) {
                    FLD(arg0, u8, 0xE2) = temp_v0_8;
                }
 else {
                    FLD(arg0, u8, 0xE2) = FLD(arg0, u8, 0xF3);
                }
                alSynSetFXMix(gAudioSynth, sp20 + gAudioVoices, FLD(arg0, u8, 0xE2));
                return;
            }
            if ((s32) FLD(arg0, u8, 0xF9) < 4) {
                FLD(arg0, u8, 0xF9) = 4;

                FLD(arg0, s32, 0x104) = FLD(arg0, s32, 0);
                FLD(arg0, u8, 0x108) = FLD(arg0, u8, 0xFA);
            }
            if (FLD(arg0, s16, 0xB0) != 0x80) {
                updateVoiceVolumeAndPan(arg0, arg1, 1);
            }
        }
 else if (FLD(arg0, u8, 0xE4) != 0) {
            FLD(arg0, u8, 0xE4) = 0;
            alSynStopVoice(gAudioSynth, (arg1 * 0x1C) + gAudioVoices);
        }
    }
}
