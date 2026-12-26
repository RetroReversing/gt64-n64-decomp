/* its saved C fitted to the target by autopilot */
#define TBL(i, m) (*(s32 *)((u8 *)0x80093850 + (i) * 0x18 + (m) * 8))
#define TBL2(m) (*(s32 *)((u8 *)0x80093850 + 0xED0 + (m) * 8))

void func_8000CE80(s32, s32, s32, s32, s32, s32);
void func_8000D018(s32, s32, s32, s32, s32, s32);
s32 sprintf(s32, s32, s32);

void func_801AACC0(void) {
    char sp58[16];
    s32 sp68[4];
    u16 sp78;
    u8 sp7C[4];
    u8 sp80[6];
    s32 sp98;
    s32 s3;
    s32 s4;
    s32 i;
    s32 v;
    u16 mode;
    s32 temp_t3;
    s32 k;

    *(s32 *)sp80 = *(s32 *)0x801C0C34;
    *(u16 *)(sp80 + 4) = *(u16 *)0x801C0C38;
    *(u16 *)(sp7C + 2) = *(u16 *)0x801C0C3E;

    sp68[0] = *(s32 *)0x801C0C44;
    sp68[1] = *(s32 *)0x801C0C48;


    temp_t3 = *(s32 *)(*(s32 *)0x800DB5D0 + 0x4);

    sp98 = *(s32 *)(temp_t3 + 0x4);
    s3 = sp98 + 0x20;
    s4 = 0xC44;
    i = 0;
    do {
        v = (i == *(s16 *)0x80162CBC) ? 0xFF : 0x60;
        func_8000D018(TBL(sp80[i], *(u16 *)0x80093790), s3, s4, 4, 9, (u16)v);
        if (i == 3) {
            s4 += 0x4;

        }
        if (i < 4) {
            func_8000D018(0x801C9BF4, sp98 + 0x9C, s4, 4, 9, (u16)v);
        }
        i++;
        s4 += 0x18;
    } while (i < 5);

    v = (*(s16 *)0x80162CBC == 0) ? 0xFF : 0x80;
    s3 = (u16)v;

    for (i = 0; i < 4; i++) {
        if (i == *(u16 *)0x8015FD88) {
            func_8000CE80(sp68[i], k, 0x48, 3, 5, s3);
        }
 else {
            func_8000CE80(sp68[i], k, 0x50, 0, 0, s3);
        }
        k += 0x18;
    }
    v = (*(s16 *)0x80162CBC == 1) ? 0xFF : 0x80;
    func_8000D018(TBL(sp7C[*(u16 *)0x8015FD8A], *(u16 *)0x80093790), sp98 + 0xB0, 0x60, 3, 5, v);
    v = (*(s16 *)0x80162CBC == 2) ? 0xFF : 0x80;
    s4 = 0x78;
    if (*(u16 *)0x8015FD8C == 9) {
        func_8000CE80(TBL2(*(u16 *)0x80093790), sp98 + 0xB0, 0x18, 24, 5, v);
    }
 else if (*(u16 *)0x8015FD8C < 9) {


        if (mode == 0) {

        }
 else if (mode == 1) {

        }
 else if (mode == 3) {
            sprintf((s32)sp58, 0x801C9C18, k);
        }
        func_8000CE80((s32)sp58, sp98 + 0xB0, 0x78, 3, 3, v);
    }
 else {
        k = *(u16 *)0x8015FD8C - 9;
        mode = *(u16 *)0x80093790;
        if (mode == 0) {

        }
 else if (mode == 1) {

        }
 else if (mode == 2) {
            sprintf((s32)sp58, 0x801C9C4C, k);
        }
        func_8000CE80((s32)sp58, sp98 + 0xB0, 0x78, 3, 5, v);
    }
    v = (*(s16 *)0x80162CBC == 3) ? 0x3 : 0x80;
    s4 = 0x3;
    if (*(u16 *)0x8015FD8E == 0) {
        func_8000CE80(TBL(((u8 *)&sp78)[0], *(u16 *)0x80093790), sp98 + 0xB0, s4, 3, 5, (u16)v);
        func_8000CE80(TBL(((u8 *)&sp78)[1], *(u16 *)0x80093790), sp98 + 0xD0, s4 + 8, 0, 0, (u16)v);
    }
 else {
        func_8000CE80(TBL(((u8 *)&sp78)[0], *(u16 *)0x80093790), sp98 + 0xB0, s4 + 8, 0, 0, (u16)v);
        func_8000CE80(TBL(((u8 *)&sp78)[1], *(u16 *)0x80093790), sp98 + 0xD0, s4, 3, 5, (u16)v);
    }
}
