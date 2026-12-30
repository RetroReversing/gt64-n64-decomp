/* Appends value to the entry list when type is 2; always returns 0. */
s32 appendAudioEntry(struct AudioEntryList *entries, s32 type, s32 value) {
    s32 *list = entries->list;
    if (type == 2) {
        list[entries->count] = value;
        entries->count += 1;
    }
    return 0;
}
