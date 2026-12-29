typedef struct { u16 prefix[9]; u16 selection; u16 tail; } MenuEntry;

extern MenuEntry gEventTimerControllerRows[];
extern MenuEntry D_8015FDC8[];

void func_8001901C(void) {
    u16 selection = gEventTimerControllerRows[0].selection;

    gEventTimerControllerRows[0] = D_8015FDC8[0];
    gEventTimerControllerRows[0].selection = selection;
}
