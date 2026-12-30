typedef struct Node { struct Node *next; struct Node *prev; s32 val; s16 half; } Node;
extern s32 pushListNodeLocked(void *, void *, s32);
extern s32 removeListNodeLocked(void *);
extern s32 sendPendingRumbleRequests(void);
extern s32 countAudioVoicesByHandle(s32);
extern s32 osRecvMesg(void *, s16 **, s32);
extern u8 gSfxVoices[];
extern u8 gAudioMesgQueue[];

void func_80041FA4(void) {
    s32 pad;
    s16 *sp60 = NULL;
    Node sp48;
    s32 i;
    s16 t;

    while (1) {
        do {
            pushListNodeLocked(&sp48, gSfxVoices, 0);
            osRecvMesg(gSfxVoices, &sp60, 1);
            removeListNodeLocked(&sp48);
        } while (*sp60 != 0x63);
        for (i = 0; i < 8; i = (i + 1) & 0xFFFF) {
            u8 *p = gAudioMesgQueue + i * 4;
            u8 *q = gAudioMesgQueue + i * 2;
            if (((*(u32 *)(p + 0x10) << 21) >> 22) != 0) {
                if (*(s32 *)(p + 0x40) == 0) {
                    *(u16 *)(p + 0x12) &= 0xF801;
                    *(u8 *)(p + 0x10) &= 0xFF80;
                }
                t = *(s16 *)(q + 0x30);
                if ((t != 0) && (t < 0xFF)) {
                    *(s16 *)(q + 0x30) = t - 1;
                }
                if (countAudioVoicesByHandle(*(s32 *)(p + 0x40)) == 0) {
                    *(u16 *)(p + 0x12) &= 0xF801;
                    *(u8 *)(p + 0x10) &= 0xFF80;
                }
            }
        }
        sendPendingRumbleRequests();
    }
}
