/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike __osViSwapContext in AERO FIGHTERS ASSAUL (96% similar) by autopilot; 4587 with the settings that one is built with: ido-5.3 -O1 -mips2 -Wab,-r4300_mul -non_shared -G 0 */
typedef void* OSMesg;
typedef struct OSThreadContext {
    u64 at; u64 v0; u64 v1; u64 a0; u64 a1; u64 a2; u64 a3;
    u64 t0; u64 t1; u64 t2; u64 t3; u64 t4; u64 t5; u64 t6; u64 t7;
    u64 s0; u64 s1; u64 s2; u64 s3; u64 s4; u64 s5; u64 s6; u64 s7;
    u64 t8; u64 t9; u64 gp; u64 sp; u64 s8; u64 ra;
    u64 lo; u64 hi;
    u32 sr; u32 pc; u32 cause; u32 badvaddr; u32 rcp;
    u32 fpcsr;
    f64 fp0; f64 fp2; f64 fp4; f64 fp6; f64 fp8; f64 fp10; f64 fp12; f64 fp14;
    f64 fp16; f64 fp18; f64 fp20; f64 fp22; f64 fp24; f64 fp26; f64 fp28; f64 fp30;
} OSThreadContext;
typedef struct OSThread {
    struct OSThread* next;
    s32 priority;
    struct OSThread** queue;
    struct OSThread* tlnext;
    u16 state;
    u16 flags;
    s32 id;
    s32 fp;
    OSThreadContext context;
} OSThread;
typedef struct OSMesgQueue {
    OSThread* mtqueue;
    OSThread* fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg* messages;
} OSMesgQueue;
typedef struct OSViMode {
    u8 type;
    u8 pad[3];
    u32 control;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
    struct {
        u32 origin;
        u32 yScale;
        u32 vStart;
        u32 vBurst;
        u32 vIntr;
    } fldRegs[2];
} OSViMode;
typedef struct OSViScale {
    f32 factor;
    u16 offset;
    u16 pad;
    u32 scale;
} OSViScale;
typedef struct OSViContext {
    u16 state;
    u16 retraceCount;
    void* framep;
    OSViMode* modep;
    u32 control;
    OSMesgQueue* msgq;
    OSMesg msg;
    OSViScale x;
    OSViScale y;
} OSViContext;
extern u32 osVirtualToPhysical(void* address);
extern OSViContext* D_800A9CF4;
extern u32 osVirtualToPhysical(void* address);
extern OSViContext* D_800A9CF0;
extern int D_A4400004;
extern int D_A4400014;
extern int D_A440002C;
extern int D_A4400008;
extern int D_A440000C;
void func_800561C0(void) {
    register OSViMode* mode;
    register OSViContext* context;
    u32 origin;
    u32 hStart;
    u32 scale;
    u32 field;

    field = 0;
    context = D_800A9CF4;
    mode = context->modep;
    field = *(volatile u32*)0xA4400010 & 1;
    origin = osVirtualToPhysical(context->framep) + mode->fldRegs[field].origin;
    if (context->state & 2) {
        context->x.scale |= mode->xScale & ~0xFFF;
    }
 else {
        context->x.scale = mode->xScale;
    }
    if (context->state & 4) {
        scale = mode->fldRegs[field].yScale & 0xFFF;
        context->y.scale = context->y.factor * scale;
        context->y.scale |= mode->fldRegs[field].yScale & ~0xFFF;
    }
 else {
        context->y.scale = mode->fldRegs[field].yScale;
    }
    hStart = mode->hStart;
    if (context->state & 0x20) {
        hStart = 0;
    }
    if (context->state << 0x40) {
        context->y.scale = 0;
        origin = osVirtualToPhysical(context->framep);
*(s32 *) ((u8 *) context + 0x2c) = 0;
    }
    if (context->state & 0x80) {
        context->y.scale = (context->y.offset << 16) & 0x03FF0000;
        origin = osVirtualToPhysical(context->framep);
    }
D_A4400004 = origin;
D_A4400008 = mode->width;
D_A4400014 = mode->burst;
    *(volatile u32*)0xA4400018 = mode->vSync;
D_A440002C = mode->hSync;
    *(volatile u32*)0xA4400020 = mode->leap;


    *(volatile u32*)0xA440002C = mode->fldRegs[field].vBurst;
D_A440000C = mode->fldRegs[field].vIntr;
    *(volatile u32*)0xA4400030 = context->x.scale;
    *(volatile u32*)0xA4400034 = context->y.scale;
    *(volatile u32*)0xA4400000 = context->control;
    D_800A9CF4 = D_800A9CF0;
    D_800A9CF0 = context;
    *D_800A9CF4 = *D_800A9CF0;
}
