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
void func_80007944(WaitNode *, OSMesgQueue *, s16);
void func_800079C4(WaitNode *);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

void func_80007E60(void *framebuffer, void *notification) {
    OSMesg message = 0;
    WaitNode node;

    while (func_8004BF30() == framebuffer || func_8004BF70() == framebuffer) {
        if (func_8004BF30() == framebuffer) {
            func_80007944(&node, &D_800DB2FC, 0);
            osRecvMesg(&D_800DB2FC, &message, 1);
            func_800079C4(&node);
        } else {
            func_80007944(&node, &D_800DB2FC, 0);
            osRecvMesg(&D_800DB2FC, &message, 1);
            func_800079C4(&node);
        }
        D_80066914++;
    }
}
