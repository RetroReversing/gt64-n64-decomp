#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern void * gEventTimer;
extern s16 D_8015FC0C;
extern void *gEventTimer;

void func_801A557C(void) {
    void *temp_v0;

    if (D_8015FC0C == 0) {
        temp_v0 = gEventTimer;
        *(s32 *)temp_v0 = *(s32 *)((s8 *)temp_v0 + 0x18);
    }
}
