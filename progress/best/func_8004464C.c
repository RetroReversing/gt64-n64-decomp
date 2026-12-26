void osSendMesg(void *, void *, s32);
extern char D_800E88B0[];
extern char D_800F1330[];
extern char D_8019A250[];

void func_8004464C(s16 arg0)
{
    s16 *temp_a1;
    s16 t;

    t = arg0;
    temp_a1 = (s16 *)(D_8019A250 + ((t * 8 + t) * 4));
    temp_a1[1] = t;
    *(void **)((char *)temp_a1 + 0x20) = D_800E88B0;
    temp_a1[0] = 0xD;
    osSendMesg(D_800F1330, temp_a1, 1);
}
