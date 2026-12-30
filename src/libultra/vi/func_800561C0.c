#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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
typedef struct OSViCommonRegs {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;
typedef struct OSViFieldRegs {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;
typedef struct OSViMode {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;
typedef struct __OSViScale {
    f32 factor;
    u16 offset;
    u32 scale;
} __OSViScale;
typedef struct __OSViContext {
    u16 state;
    u16 retraceCount;
    void* framep;
    OSViMode* modep;
    u32 control;
    OSMesgQueue* msgq;
    OSMesg msg;
    __OSViScale x;
    __OSViScale y;
} __OSViContext;


extern u32 osVirtualToPhysical(void *);
extern __OSViContext *viNextContext;
extern __OSViContext *viCurrContext;
extern u32 viVStartOffset;

/* Latches the pending VI context into the video interface registers, applies scale and blank flags, then makes it the current context. */ void func_800561C0(void) {
    register OSViMode *mode;
    register __OSViContext *ctx;
    u32 origin;
    u32 hStart;
    u32 vStart;
    u32 yScale;
    u32 field;

    field = 0;
    ctx = viCurrContext;
    mode = ctx->modep;
    field = (*(volatile u32 *)0xA4400010) & 1;
    origin = osVirtualToPhysical(ctx->framep) + mode->fldRegs[field].origin;

    if (ctx->state & 0x02) {
        ctx->x.scale |= mode->comRegs.xScale & ~0xFFF;
    } else {
        ctx->x.scale = mode->comRegs.xScale;
    }
    if (ctx->state & 0x04) {
        yScale = mode->fldRegs[field].yScale & 0xFFF;
        ctx->y.scale = ctx->y.factor * yScale;
        ctx->y.scale |= mode->fldRegs[field].yScale & ~0xFFF;
    } else {
        ctx->y.scale = mode->fldRegs[field].yScale;
    }

    vStart = mode->fldRegs[field].vStart - (viVStartOffset << 16) + viVStartOffset;
    hStart = mode->comRegs.hStart;
    if (ctx->state & 0x20) {
        hStart = 0;
    }
    if (ctx->state & 0x40) {
        ctx->y.scale = 0;
        origin = osVirtualToPhysical(ctx->framep);
    }
    if (ctx->state & 0x80) {
        ctx->y.scale = (ctx->y.offset << 16) & 0x03FF0000;
        origin = osVirtualToPhysical(ctx->framep);
    }

    (*(volatile u32 *)0xA4400004) = origin;
    (*(volatile u32 *)0xA4400008) = mode->comRegs.width;
    (*(volatile u32 *)0xA4400014) = mode->comRegs.burst;
    (*(volatile u32 *)0xA4400018) = mode->comRegs.vSync;
    (*(volatile u32 *)0xA440001C) = mode->comRegs.hSync;
    (*(volatile u32 *)0xA4400020) = mode->comRegs.leap;
    (*(volatile u32 *)0xA4400024) = hStart;
    (*(volatile u32 *)0xA4400028) = vStart;
    (*(volatile u32 *)0xA440002C) = mode->fldRegs[field].vBurst;
    (*(volatile u32 *)0xA440000C) = mode->fldRegs[field].vIntr;
    (*(volatile u32 *)0xA4400030) = ctx->x.scale;
    (*(volatile u32 *)0xA4400034) = ctx->y.scale;
    (*(volatile u32 *)0xA4400000) = ctx->control;

    viCurrContext = viNextContext;
    viNextContext = ctx;
    *viCurrContext = *viNextContext;
}

