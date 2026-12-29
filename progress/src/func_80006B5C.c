void osMotorInit(void *, s32, s16, void *);
extern s32 D_800EABA0;
extern s32 eepromQueue;
extern s16 D_800F1398[];

void func_80006B5C(void *arg0) {
    osMotorInit(&eepromQueue, D_800EABA0, D_800F1398[((u16 *)arg0)[1]], arg0);
}
