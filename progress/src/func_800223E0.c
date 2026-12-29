/* fitted from the matched look-alike func_8003FB4C (78% similar) by autopilot */
/* adapted from similar verified C in func_8003F550 (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void func_8002243C(void);
void func_8000BFFC(void);
void func_8000DEA8(int);

void func_800223E0(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 16;
    if (var_v0 >= 0xFF) {

        *((void (**)(void))gEventTimer) = func_8002243C;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
}
