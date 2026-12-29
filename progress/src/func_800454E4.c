
typedef struct Header {
    s32 count;
    s32 *p1;
    s32 *p2;
    s32 *p3;
} Header;
void func_800471C8(void *);
s32 func_800472B4(void *, s32);
extern s32 D_8019C6BC;
extern s32 D_8019E9AC;

s32 func_800454E4(Header *arg0) {
    s32 seq;
    s32 count;
    s32 k;
    s32 v;
    u8 *obj;
    s32 *p;

    seq = D_8019C6BC++;
    count = arg0->count;
    if ((u32) arg0->p1 < 0x400U) {
        p = (s32 *) &arg0->p1;
        for (k = 0; k < count * 3 + 5; k++) {
            if (p[k] != 0) {
                p[k] += (s32) arg0;
            }
        }
    }

    for (k = 0; k < count; k++) {
        if (arg0->p1[k] != 0) {
            obj = (u8 *) (func_800472B4(arg0, k) * 0x120 + D_8019E9AC);
            func_800471C8(obj);
            *(void **) (obj + 0x54) = arg0;
            v = arg0->p2[k];
            *(s32 *) (obj + 0x64) = v;
            *(s32 *) (obj + 0x60) = v;
            v = arg0->p3[k];
            *(s32 *) (obj + 0x6C) = v;
            *(s32 *) (obj + 0x68) = v;
            v = arg0->p1[k];
            *(s32 *) (obj + 0x14) = seq;
            *(s32 *) (obj + 0x5C) = v;
            *(s32 *) (obj + 0x58) = v;
        }
    }
    return seq;
}
