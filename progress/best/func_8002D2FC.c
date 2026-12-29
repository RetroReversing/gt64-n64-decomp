typedef void (*Callback)(void);

typedef struct DemoRoot {
    Callback update;
    u8 pad4[0xC];
    u32 tag;
    u8 pad14[0xE];
    u16 number;
    u8 pad24[2];
    char label[0x4E];
    u16 configuration;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[0x87];
    s32 reset;
} DemoRoot;

typedef struct DemoCar {
    u8 flags;
    u8 pad1[0xB];
    s16 phase;
    u8 padE[0xA];
    s32 enabled;
    u8 pad1C[0x2C];
    f32 q48;
    f32 q4C;
    f32 q50;
    f32 q54;
    f32 q58;
    f32 q5C;
    f32 q60;
    f32 q64;
    u8 pad68[4];
    f32 q6C;
    f32 q70;
    u8 pad74[0x34];
} DemoCar;

void *eventTimerAdd(Callback, u32, s32);     /* extern */
void func_8002C7B4(s32);                     /* extern */
void func_8003E1D4(void);                         /* extern */
s32 sprintf(char *, const char *, ...);                 /* extern */
extern const char D_800AAE84[];
extern f32 D_800AB2F8;
extern f32 D_800AB2FC;
extern f32 D_800AB300;
extern f32 D_800AB304;
extern DemoRoot *gEventTimer;
extern u16 D_800E8852;
extern DemoRoot *D_801608E4;
extern DemoCar gTimerPathEntries[2];
void func_8001F4BC(void);
void func_8002C964(void);
void startDemoCarPath(void);
void func_800367A8(void);
void func_80036840(void);
void func_800368D8(void);
void func_80036970(void);
void initEventTimerShadow(void);
void initTimerCarFromTarget(void);

void func_8002D2FC(void) {
    u32 temp_s0;
    f32 first;
    f32 second;
    f32 start;
    f32 offset;

    sprintf(gEventTimer->label, D_800AAE84);
    gEventTimer->number = 2;
    D_801608E4 = gEventTimer;
    gEventTimer->configuration = D_800E8852;
    func_8002C7B4(1);
    first = D_800AB2F8;
    second = D_800AB2FC;
    start = D_800AB300;
    gEventTimer->reset = 0;
    gEventTimer->flags = 0;
    gTimerPathEntries[1].flags = 0;
    gTimerPathEntries[1].phase = 0;
    gTimerPathEntries[1].q48 = first;
    gTimerPathEntries[1].q4C = first;
    gTimerPathEntries[1].q50 = first;
    offset = D_800AB304;
    gTimerPathEntries[1].enabled = 0;
    gTimerPathEntries[1].q58 = second;
    gTimerPathEntries[1].q60 = start;
    gTimerPathEntries[1].q5C = start;
    gTimerPathEntries[1].q54 = offset;
    gTimerPathEntries[1].q64 = (f32)(90.0 / ((f64)second - 200.0));
    gTimerPathEntries[1].q70 = 0.0f;
    gTimerPathEntries[1].q6C = 1.0f;
    func_8003E1D4();
    temp_s0 = ((gEventTimer->tag * 0x10) & 0xFFFU) + 0x1000;
    eventTimerAdd(func_8002C964, temp_s0 + 1, 1);
    eventTimerAdd(func_800367A8, temp_s0 + 2, 1);
    eventTimerAdd(func_80036840, temp_s0 + 3, 1);
    eventTimerAdd(func_80036970, temp_s0 + 4, 1);
    eventTimerAdd(func_800368D8, temp_s0 + 5, 1);
    eventTimerAdd(initTimerCarFromTarget, temp_s0 + 6, 1);
    eventTimerAdd(initEventTimerShadow, temp_s0 + 7, 1);
    eventTimerAdd(func_8001F4BC, temp_s0 + 0xF, 1);
    gEventTimer->update = startDemoCarPath;
}
