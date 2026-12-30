/* context.h for GT64: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Event timer object (gEventTimer). Offsets from the matched code. */
typedef struct TimerTarget {
    u8 pad0[0x154];
    s16 unk154;
    u16 unk156;
} TimerTarget;

typedef struct EventTimer {
    void (*callback)(void);
    u8 pad4[0x8];
    TimerTarget *target;
    u8 pad10[0xC];
    s32 timeLeft;
    u16 unk20;
    u8 pad22[0x1E];
    f64 posX;
    u8 pad48[0x20];
    f32 unk68;
    u8 pad6C[0x8];
    s16 unk74;
    u16 unk76;
    u8 pad78[0xA0];
    u8 flags118;
} EventTimer;
