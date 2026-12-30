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

/* Race event timer object (gEventTimer). Offsets are from the race and timer code. */
struct RaceEventTimer {
    void (*update)(void);  /* 0x00: per-frame state callback */
    u8 pad04[0x08];
    void *target;          /* 0x0C: race target object */
    u8 pad10[0x0C];
    s32 tickCount;         /* 0x1C */
    u8 pad20[0x02];
    u16 racerNum;          /* 0x22: 1-based racer index */
    u8 pad24[0x60];
    u8 alpha;              /* 0x84: fade alpha, steps up by 2 to 0xFF */
    u8 fadeOutAlpha;       /* 0x85: fade-out alpha, steps down by 8 */
    u8 pad86[0xAE];
    s32 raceTime;          /* 0x134 */
    u8 pad138[0x18];
    s16 linesState;        /* 0x150 */
    u8 pad152[0x12];
    f32 angleLimitDeg;     /* 0x164: 180.0f, a full half-turn in degrees */
    f32 speedScale;        /* 0x168: loaded from kEventTimerDefaultSpeedScale */
    s16 frameLimit;        /* 0x16C: 0x3FD */
    s16 timeoutTicks;      /* 0x16E: 20000 */
    s16 enabled;           /* 0x170: set to 1 by initEventTimerDefaults */
};

/* One entry of the event label table, indexed [label][language]. */
struct EventLabel {
    const char *text;
    s16 x;
    s16 y;
};

/* One voice slot in gAudioChannels (stride 0x120). */
struct AudioChannel {
    u8 pad00[0x14];
    s32 key;               /* 0x14: matched against the caller's key */
    u8 pad18[0x9A];
    s16 volume;            /* 0xB2: set by setAudioChannelsWithKey */
    u8 padB4[0x6C];
};

/* One controller sample: buttons (N64 bit layout), analog stick X/Y, and a trailing word. */
typedef struct PadInput {
    u16 buttons;  /* 0x00: button mask; stick-to-D-pad bits are added to a copy */
    s8 stickX;    /* 0x02: analog X, negative is left */
    s8 stickY;    /* 0x03: analog Y, negative is down */
    u16 extra;    /* 0x04 */
} PadInput;

/* Node in the audio library's doubly linked lists. prev points at the previous node's next slot (or a list head slot). */
struct ALLink {
    struct ALLink *next;   /* 0x00 */
    struct ALLink **prev;  /* 0x04 */
};

/* Audio object with a growable s32 array: count entries are used, and list points at the storage. */
struct AudioEntryList {
    u8 pad00[0x14];
    s32 count;             /* 0x14 */
    u8 pad18[0x04];
    s32 *list;             /* 0x1C */
};

/* libultra message queue. Threads waiting to send or receive sit on the two queue lists. */
struct MesgQueue {
    void *mtqueue;         /* 0x00: threads blocked on send */
    void *fullqueue;       /* 0x04: threads blocked on receive */
    s32 validCount;        /* 0x08: messages currently queued */
    s32 first;             /* 0x0C: index of the oldest message */
    s32 msgCount;          /* 0x10: capacity of msg */
    void **msg;            /* 0x14: message buffer */
};

/* Race target object. 0x0C links to the next target in the chain; 0x122 holds the racer flag bits. */
struct RaceTarget {
    u8 pad00[0x0C];
    struct RaceTarget *next;   /* 0x0C */
    u8 pad10[0x112];
    u8 racerFlags;             /* 0x122 */
};

/* One 20-byte event timer label entry, read by loadEventTimerLabel. */
struct EventTimerLabel {
    s32 textId;            /* 0x00: text id; 0x10 is remapped by gTextLanguage */
    f32 x;                 /* 0x04: screen X, 144.0f in the ROM entries */
    f32 y;                 /* 0x08: screen Y */
    u16 flags;             /* 0x0C */
    u8 unk0E;              /* 0x0E: 0x80 in the ROM entries */
    u8 pad0F;
    s32 value;             /* 0x10 */
};
