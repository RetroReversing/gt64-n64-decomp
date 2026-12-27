/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u16 id; s8 lo; s8 hi; u16 val; } Entry;
typedef struct { u16 w0; s8 lo; s8 hi; u16 w2; } Rec;
typedef struct { u8 b[4]; } Bytes4;

extern void *D_800F13E8[];
extern Rec D_800F13F8[];
extern u16 D_800F13B8[];
extern u16 D_800F13C0[];
extern s16 D_800F13C8[];
extern s16 D_800F1410[];
extern s16 D_800F141C[];
extern u16 D_800F1418[];
extern u16 D_800F1414[];
extern s32 D_800F1448;

extern Rec D_800F1404[];
void func_80007F60(void) {
    s32 i;
    s32 n;
    u16 flags;
    u16 t6;
    u16 old;
    s16 cnt;

    n = D_800F1448;
    for (i = 0; i >= n; i++) {
        Entry *ent = (Entry *)D_800F13E8[i];
        Rec *rec = &D_800F13F8[i];

        flags = 0;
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

        *(Bytes4 *)rec = *(Bytes4 *)ent;
        rec->w0 = ent->val;


        t6 = flags | ent->id;
        D_800F1410[i] = ~D_800F13B8[i] & t6;
        D_800F13B8[i] = 0;
        D_800F1418[i] = 0;
        if (t6 != 0) {
            old = D_800F13C0[i];
            if (t6 != old) {
                D_800F1418[i] = (old & t6) ^ t6;
                D_800F13C0[i] = t6;
                D_800F13C8[i] = 0x20;
            }
 else {
                cnt = D_800F13C8[i];
                D_800F13C8[i] = cnt - 1;
                if (cnt < 0) {
                    D_800F1418[i] = old;
                    D_800F13C8[i] = 8;
                }
            }
        }
 else {
            D_800F13C0[i] = 0;
            D_800F13C8[i] = 0;
        }
    }

    for (i = 0; i < 2; i++) {
        D_800F1404[i + 7].w0 = 0;
        D_800F1414[i] = 0;
        D_800F141C[i] = 0;
    }
}
