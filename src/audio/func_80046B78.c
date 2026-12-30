#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike musChannelTickWobble in HEXEN (100% similar) by autopilot */
typedef struct { u16 wave; u16 adsr; u8 pan; u8 pitch; } drum_t;
typedef struct {
    u8 **data_list;
    u8 **volume_list;
    u8 *env_table;
    drum_t *drum_table;
    s32 pad10[0x8C];
} song_t;
typedef struct {
  char pad_0[0xEB];
  u8 wobble_on_speed;
  char pad_EC[0x1E];
  u8 wobble_off_speed;
  u8 wobble_count;
  char pad_10C[0x11];
  s8 wobble_amount;
  s8 wobble_current;
} channel_t;
extern channel_t sfxChannels[20];
extern song_t *curSong;
/* Counts down a channel's vibrato (wobble) timer and toggles the wobble amount between its on and off states when the count reaches zero. */ void func_80046B78(channel_t *channel) {
    channel->wobble_count--;
    if (!channel->wobble_count) {
        if (channel->wobble_on_speed) {
            if (channel->wobble_current == 0) {
                channel->wobble_current = channel->wobble_amount;
                channel->wobble_count = channel->wobble_on_speed;
            } else {
                channel->wobble_current = 0;
                channel->wobble_count = channel->wobble_off_speed;
            }
        }
    }
}

