void func_800259FC(s32);
void func_80025AC8(s32);
extern u16 D_80161F68[384];
extern u16 D_80162668;
extern u16 D_8016266A;

void updateTrackNeighbors(s32 arg0, s32 arg1) {
    s32 i;
    s32 id1;
    s32 id2;
    u8 flags[0x100];
    u16 *p1;
    u16 *p2;

    if (arg0 != arg1) {
        p1 = &D_80161F68[arg1];
        p2 = &D_80161F68[arg0];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            id1 = *p1++;
            id2 = *p2++;
            flags[id1] = 0;
            flags[id2] = 0;
        }
        p1 = &D_80161F68[arg1];
        p2 = &D_80161F68[arg0];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            id1 = *p1++;
            id2 = *p2++;
            flags[id1] += 2;
            flags[id2] += 1;
        }
        p1 = &D_80161F68[arg1];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            id1 = *p1++;
            if (flags[id1] == 2) {
                func_80025AC8(id1);
            }
        }
        p2 = &D_80161F68[arg0];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            id2 = *p2++;
            if (flags[id2] == 1) {
                func_800259FC(id2);
            }
        }
    }
}
