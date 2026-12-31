#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gViewState;
extern void *gDrawNodeWritePtr;

/* Takes the next node from the draw list pool, links it after the old head, and fills it from src with positions relative to the view. */ void func_8000A280(void *obj) {
  void * src;
    void *unusedTemp;
    void *oldHead;
  src = obj;
  obj = 0;

    oldHead = gDrawNodeWritePtr;
    gDrawNodeWritePtr = (unsigned char *) oldHead + 0x28;
    *(void **)((u8 *)(gDrawNodeWritePtr) + 0x10) = *(void **)((u8 *)oldHead + 0x10);
    *(void **)((u8 *)oldHead + 0x10) = gDrawNodeWritePtr;
    *(u16 *)((u8 *)gDrawNodeWritePtr + 0) = *(u16 *)((u8 *)src + 0x24);
    *(u16 *)((u8 *)gDrawNodeWritePtr + 2) = *(u16 *)((u8 *)src + 0x26);
    *(s32 *)((u8 *)gDrawNodeWritePtr + 0x14) = *(s32 *)src;
    *(f32 *)((u8 *)gDrawNodeWritePtr + 0x18) = (f32)(*(f64 *)((u8 *)src + 8) - *(f64 *)((u8 *)gViewState + 0xD8));
    *(f32 *)((u8 *)gDrawNodeWritePtr + 0x1C) = (f32)(*(f64 *)((u8 *)src + 0x10) - *(f64 *)((u8 *)gViewState + 0xE0));
    *(f32 *)((u8 *)gDrawNodeWritePtr + 0x20) = (f32)(*(f64 *)((u8 *)src + 0x18) - *(f64 *)((u8 *)gViewState + 0xE8));
}

