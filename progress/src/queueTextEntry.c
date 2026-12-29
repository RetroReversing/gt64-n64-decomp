typedef struct {
    char *text;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
} TextEntry;

extern u8 eventTimerBankIndex;
extern u16 D_8013F624[];
extern char *D_8015F228;
int sprintf(char *, const char *, ...);
unsigned int strlen(const char *);
extern TextEntry D_8013F628[][256];

void queueTextEntry(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    TextEntry *entry = &D_8013F628[eventTimerBankIndex][D_8013F624[eventTimerBankIndex]];

    entry->text = D_8015F228;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = alpha;
    sprintf(D_8015F228, "%s", text);
    D_8015F228 += strlen(text) + 1;
    D_8013F624[eventTimerBankIndex] += 1;
}
