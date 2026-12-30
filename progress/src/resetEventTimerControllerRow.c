typedef struct { u16 prefix[9]; u16 selection; u16 tail; } MenuEntry;

extern MenuEntry gEventTimerControllerRows[];
extern MenuEntry eventTimerRecords[];

/* Resets the first controller row to the record template while keeping the row's current selection. */ void resetEventTimerControllerRow(void) {
    u16 selection = gEventTimerControllerRows[0].selection;

    gEventTimerControllerRows[0] = eventTimerRecords[0];
    gEventTimerControllerRows[0].selection = selection;
}
