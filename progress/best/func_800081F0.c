typedef struct {
    u16 buttons;
    s8 stick_x;
    s8 stick_y;
} ControllerFrame;

typedef struct {
    ControllerFrame frame;
    u16 extra;
} ControllerRecord;

void func_80008128(s32);

typedef struct {
    u16 buttons;
    u8 stick_x;
    u8 stick_y;
} ReplayPacket;

extern ReplayPacket *D_800E8844;
extern s32 D_800E8848;
extern s16 D_800F1450[];
extern ControllerRecord D_800F1420[];
extern ControllerRecord *D_800F13E8[];

void func_800081F0(void) {
    s16 *state = D_800F1450;
    s32 index = 0;
    s16 value;
    s32 remaining;
    ControllerRecord *record;
    ReplayPacket *frame;
    u16 buttons;
    u8 stick_x;
    ControllerRecord *input;

    do {
        value = *state;
        if ((value == -1) || (value == -2)) {
            record = &D_800F1420[index];
            *record = *D_800F13E8[index];
            func_80008128(index);
            if ((*state == -2) && (D_800E8848 > 0)) {
                D_800E8844->buttons = record->frame.buttons & 0xFFF0;
                D_800E8844->stick_x = record->frame.stick_x;
                D_800E8844->stick_y = record->frame.stick_y;
                D_800E8844++;
                D_800E8848--;
            }
        } else if (value == -3) {
            remaining = D_800E8848;
            record = &D_800F1420[index];
            if (remaining > 0) {
                frame = D_800E8844;
                buttons = frame->buttons;
                record->frame.buttons = buttons;
                stick_x = frame->stick_x;
                input = D_800F13E8[index];
                record->frame.stick_x = stick_x;
                record->frame.stick_y = frame->stick_y;
                record->frame.buttons = buttons | (input->frame.buttons & 0xF);
                D_800E8844 = frame + 1;
                D_800E8848 = remaining - 1;
            } else {
                record->frame.buttons = 0;
                record->frame.stick_x = 0;
                record->frame.stick_y = 0;
            }
            func_80008128(index);
        } else if (value == 0) {
            record = &D_800F1420[index];
            record->frame.buttons = 0;
            record->frame.stick_x = 0;
            record->frame.stick_y = 0;
            func_80008128(index);
        }
        index++;
        state++;
    } while (index != 2);
}
