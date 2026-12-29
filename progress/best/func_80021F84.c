typedef struct { u16 values[15]; } Table;
extern Table D_8008F24C;
extern u8 D_8008F224[];
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern u16 D_8015FD74;
void eventTimerFree(void);
void placeEventTimerSprite(void);
void loadEventTimerLabel(void *);
int sprintf(char *, const char *, ...);
void func_80021F84(void) {
    Table local;
    if (D_8015FD74 == 0) {
        local = D_8008F24C;
        sprintf((char *)gEventTimer + 0x26, "ENEMY MARK");
        gTimerTarget = *(u8 **)(gEventTimer + 0xc);
        loadEventTimerLabel(D_8008F224);
        *(u16 *)(gEventTimer + 0x76) = local.values[*(s16 *)(gTimerTarget + 0x74)];
        gEventTimer[0x118] |= 0x80;
        *(void (**)(void))gEventTimer = placeEventTimerSprite;
        return;
    }
    *(void (**)(void))gEventTimer = eventTimerFree;
}
