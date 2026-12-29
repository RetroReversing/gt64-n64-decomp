typedef struct { u16 id; s8 lo; s8 hi; u16 val; } Entry;
typedef struct { u16 w0; s8 lo; s8 hi; u16 w2; } Rec;
typedef struct { u8 b[4]; } Bytes4;

extern void *D_800F13E8[];
extern Rec D_800F13F8[];
extern u16 D_800F13B8[];
extern u16 D_800F13C0[];
extern s16 D_800F13C8[];
extern s16 padButtonsPressed[];
extern s16 D_800F141C[];
extern u16 menuPadPressed[];
extern u16 gPadPressed[];
extern s32 D_800F1448;
extern Rec D_800F1404[];

void func_80007F60(void) {
    s32 i;
    u16 flags;

    for (i = 0; i < D_800F1448; i++) {
        Entry *ent;
        flags = 0;
        ent = (Entry *)D_800F13E8[i];
        if (ent->lo >= 0x11) {
            flags = 0x100;
        }
        if (ent->lo < -0x10) {
            flags |= 0x200;
        }
        if (ent->hi >= 0x11) {
            flags |= 0x800;
        }
        if (ent->hi < -0x10) {
            flags |= 0x400;
        }

        D_800F13F8[i] = *(Rec *)ent;
        D_800F13F8[i].w0 |= flags;

        flags = flags | ent->id;
        padButtonsPressed[i] = ~D_800F13B8[i] & flags;
        D_800F13B8[i] = flags;
        menuPadPressed[i] = 0;
        if (flags) {
            if (flags != D_800F13C0[i]) {
                menuPadPressed[i] = (D_800F13C0[i] & flags) ^ flags;
                D_800F13C0[i] = flags;
                D_800F13C8[i] = 0x20;
            } else if (D_800F13C8[i]-- < 0) {
                menuPadPressed[i] = D_800F13C0[i];
                D_800F13C8[i] = 8;
            }
        } else {
            D_800F13C0[i] = 0;
            D_800F13C8[i] = 0;
        }
    }

    { s32 j;
      for (j = 0; j < 2; j++) {
          D_800F1404[j].w0 = 0;
          gPadPressed[j] = 0;
          D_800F141C[j] = 0;
      }
    }
}
