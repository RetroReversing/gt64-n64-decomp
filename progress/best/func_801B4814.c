typedef struct { u16 seed; u16 check; u16 data[11]; } R;
s32 func_801B4814(R *arg0) {
    u16 sum = arg0->seed;
    u8 *p = (u8 *) arg0->data;
    u16 *data = arg0->data;
    u32 i;

    for (i = 0; i < 11; i++) {
        sum += *p++;
    }
    if (arg0->check != sum) {
        arg0->seed = 0xFFFF;
        for (i = 0; i < 11; i++) {
            data[i] = 0xFFFF;
        }
        arg0->check = 0;
        return 1;
    }
    return 0;
}
