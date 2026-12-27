typedef struct WaitNode {
    struct WaitNode *next;
    struct WaitNode *prev;
    s32 queue_address;
    s16 kind;
} WaitNode;

typedef struct OSMesgQueue OSMesgQueue;
typedef void *OSMesg;

extern s32 D_80066914;
extern OSMesgQueue D_800DB2FC;

void *func_8004BF30(void);
void *func_8004BF70(void);
void func_80007944(WaitNode *, s32, s16);
void func_800079C4(WaitNode *);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

void func_80007E60(void *framebuffer, void *notification) {
    WaitNode node;
    OSMesg message = 0;

    while (func_8004BF30() == framebuffer || func_8004BF70() == framebuffer) {
        WaitNode *wait = &node;
        OSMesg *received = &message;
        OSMesgQueue *queue = &D_800DB2FC;

        if (func_8004BF30() == framebuffer) {
            func_80007944(wait, (s32)queue, 0);
            osRecvMesg(queue, received, 1);
            func_800079C4(wait);
        } else {
            func_80007944(wait, (s32)queue, 0);
            osRecvMesg(queue, received, 1);
            func_800079C4(wait);
        }
        D_80066914 = (s32)((u32)D_80066914 + 1U);
    }
}
