f64 func_8002FBE0(f64, f64);
void *func_80031B90(s16);
void func_80032598(u8 *);
void func_800326EC(void);
void func_80034A10(void **, f32, f32, s32);
void func_8003AC24(void *);
void func_8003B930(u8 *);
typedef struct SceneGroup SceneGroup;
void func_8003CCCC(SceneGroup *, u16);
void func_8003CF70(void *);
f32 func_8004FD40(f32);
extern void *D_800DB5D0;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D_801608E0_rec;
extern D_801608E0_rec D_801608E0[2];

void func_80032C04(void) {
    void *saved;
    void *s0;
    u8 *var_s2;
    u8 *end;
    void *temp_v0;
    s32 v;
    s32 v_b1;
    f32 one;
    f32 fifty;
    f32 deg;
    f64 pi;
    f64 k;

    one = 1.0f;
    fifty = 50.0f;
    deg = 180.0f;
    pi = 3.141592653589793;
    k = 5.5;
    saved = D_800DB5D0;
    end = (u8 *)&D_801608E0 + sizeof(D_801608E0); var_s2 = (u8 *)&D_801608E0;
    do {
        {
            temp_v0 = (void *)(u32)*(s32 *)var_s2;
            if (temp_v0 != NULL) {
                D_800DB5D0 = temp_v0;
                s0 = func_80031B90(*(s16 *)((char *)D_800DB5D0 + 0x22));
                v = *(s32 *)((char *)D_800DB5D0 + 0x170);
                if ((v & 3) && (v & 0x10000000)) {
                    func_8003B930(s0);
                }
                func_8003AC24(s0);
                func_800326EC();
                v_b1 = *(s32 *)((char *)D_800DB5D0 + 0x170);
                if (v_b1 & 0x20000000) {
                    func_8003CF70(s0);
                    if (*(s32 *)((char *)D_800DB5D0 + 0x170) & 4) {
                        func_8003CCCC((SceneGroup *)s0, 1);
                    }
                } else if (v_b1 & 4) {
                    func_8003CCCC((SceneGroup *)s0, 0);
                }
                *(f64 *)((char *)D_800DB5D0 + 0x48) = *(f64 *)((char *)D_800DB5D0 + 0x138) + k;
                if (*(s32 *)((char *)D_800DB5D0 + 0x170) & 3) {
                    f32 weight;

                    func_80032598(s0);
                    weight = func_8004FD40((f32)((f64)((f32)func_8002FBE0(
                            *(f64 *)((char *)s0 + 0x3C0), *(f64 *)((char *)s0 + 0x3B8)) / deg) * pi))
                        * fifty * one;
                    func_80034A10((void **)s0, (f32)*(f64 *)((char *)s0 + 0x3B8),
                            (f32)(*(f64 *)((char *)s0 + 0x3C0) + (f64)weight), -1);
                }
            }
            var_s2 += sizeof(s32);
        }
    } while (var_s2 != end);
    D_800DB5D0 = saved;
}
