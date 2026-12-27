/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 a; u8 pad[2]; s16 b; } Blob8;

void func_801AB720(s32 arg0, s32 arg1) {
    Blob8 sp4C;
    s32 sp48;
    u8 *var_v0;
    u8 *var_s1;
    s32 var_s0;
    s32 var_s2;



    var_s2 = arg1;
    if ((*(u16 *)0x800E8870 == 0x1234) || (*(u16 *)0x80162D78 == 0x1234)) {
        var_v0 = (u8 *)&sp4C;
    }
 else {

    }
    var_s0 = 0;
    var_s1 = var_v0;
    if ((s32) *(u16 *)0x80162CE8 >= 0) {
        do {
            if (var_s0 == *(s16 *)0x80162CA8) {

            }
 else {
                func_8000CD84(*(s32 *)(0x80093850 + (*var_s1 * 0x18) + (*(u16 *)0x80093790 * 4)), arg0, var_s2 - 0xC, 14224, 9);
            }
            var_s0 += 1;
            var_s1 += 1;
            var_s2 += 0x18;
        } while ((s32) *(u16 *)0x80162CE8 >= var_s0);
    }
}
