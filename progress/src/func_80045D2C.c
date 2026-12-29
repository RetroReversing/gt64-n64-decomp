typedef struct {
    u32 m0;
    char pad4[0x8];
    u32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x24];
    f32 m40;
    char pad44[0x14];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    s32 m68;
    char pad6C[0x4C];
    u16 mB8;
    char padBA[0x2];
    u16 mBC;
    char padBE[0x8];
    s16 mC6;
    char padC8[0x1A];
    u8 mE2;
    char padE3[0x1];
    u8 mE4;
    char padE5[0xF];
    u8 mF4;
} Rec;

extern s32 D_8019C698;
extern s32 D_8019C69C;
extern s32 D_8019C6B4;
extern s32 D_8019C6C8;
extern u16 D_8019C6D2;
extern s32 D_8019C910;
extern Rec *D_8019E9AC;

extern void alSynSetFXMix(s32 *, s32, s32);
extern void alSynStopVoice(s32 *, s32);
extern s32 func_800448F0(Rec *, s32);
extern s32 func_80045FD8(Rec *, s32);
extern void func_80046424(Rec *, s32, s16);
extern void func_8004662C(Rec *, s32);
extern void func_800468C4(Rec *);
extern void func_80046B78(Rec *);
extern void func_80046BC8(Rec *);
extern void func_80046C60(Rec *);
extern void func_80046D28(Rec *);

s32 func_80045D2C(s32 arg0) {
    s32 i;
    Rec *ch;
    u32 fx;

    if (D_8019C6D2 != 0) {
        return 0;
    }

    ch = D_8019E9AC;
    for (i = 0; i < D_8019C698; i++, ch = (Rec *)((u8 *)ch + 0x120)) {
        if (ch->m58 != 0) {
            ch->m0 += ch->mB8;
            if (ch->mBC != 0x7FFF) {
                while (ch->mC < ch->m0 && ch->m58 != 0) {
                    func_80045FD8(ch, i);
                }
            }
            if (ch->m58 == 0) {
                continue;
            }
            if (ch->m60 != 0) {
                func_80046C60(ch);
            }
            if (ch->m68 != 0) {
                func_80046D28(ch);
            }
            if (ch->m18 != -1) {
                ch->m18--;
                if (ch->m18 == -1) {
                    ch->m58 = func_800448F0(ch, 0);
                    if (ch->mE4 != 0) {
                        ch->mE4 = 0;
                        alSynStopVoice(&D_8019C910, (i * 0x1C) + D_8019C69C);
                    }
                }
            }
            if (ch->mE4 != 0) {
                func_800468C4(ch);
                func_80046BC8(ch);
                func_80046B78(ch);
                func_8004662C(ch, i);
                func_80046424(ch, i, 0);
                fx = ch->mF4;
                if (fx != 0 && fx != ch->mE2) {
                    ch->mE2 = fx;
                    alSynSetFXMix(&D_8019C910, (i * 0x1C) + D_8019C69C, (u8)fx);
                }
            }
            ch->mC6 = (u32)(ch->m0 - ch->m10) >> 8;
            ch->m40 = (f32)(u32)(u16)ch->mC6;
        }
    }

    D_8019C6C8++;
    return 0xF4240 / D_8019C6B4;
}
