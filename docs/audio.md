# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 28: [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]"), `_allocatePVoice`, [alLink](../src/main/alLink.c "[[alLink]]"), [alClose](../src/main/alClose.c "[[alClose]]"), [alInit](../src/main/alInit.c "[[alInit]]"), … | 9,952 bytes | Its functions |
| libultra |  | 12: [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, `alSynStartVoice`, … | 2,548 bytes | Its functions |
| libultra C library | libultra 2.0I | 8: `alHeapDBAlloc`, `func_80057C50`, `alMainBusPull`, `alRaw16Pull`, `alEnvmixerParam`, … | 1,992 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80003540` | [eventTimerAwaitSlotsClear](../progress/src/eventTimerAwaitSlotsClear.c "[[eventTimerAwaitSlotsClear]]") | Per-frame check for the event timer: while any slot is still active it moves to a countdown stage; once slots are clear and the slide step is idle (-1), it stops event music, resets the slide step, sets up the timer ranges and starts the hold countdown. | Its description | Matched C |
| `0x80005B80` | [dispatchAudioCommand](../progress/src/dispatchAudioCommand.c "[[dispatchAudioCommand]]") | Dispatches an audio command by its code: runs the matching handler and returns its status (0 for commands that have no result). | Its name | Matched C |
| `0x80010614` | [eventTimerBeginEvent](../progress/src/eventTimerBeginEvent.c "[[eventTimerBeginEvent]]") | Resets the event timer state, loads the track and assets, starts music and a fade, then hands control to eventTimerWaitForFadeStart. | Its description | Matched C |
| `0x80010824` | [updateEventCountdown](../progress/src/updateEventCountdown.c "[[updateEventCountdown]]") | Per-frame event countdown: the start button toggles a 5000-tick timer (stored at +0x120), which counts down each frame; when it runs out or the stop flag is set, it clears the sfx and hands the timer to the next state. | Its description | Matched C |
| `0x80018020` | [eventTimerBeginRound](../progress/src/eventTimerBeginRound.c "[[eventTimerBeginRound]]") | Starts a round: resets timer and race state, plays the start sfx and music, then enters the round's first state. | Its description | Matched C |
| `0x8001817C` | [startEventTimerCountdown](../progress/src/startEventTimerCountdown.c "[[startEventTimerCountdown]]") | Starts the event timer's 60-second countdown with its 180 and 64 display values, resets the race state, plays the start sound, and switches the timer to the race-finish callback. | Its description | Matched C |
| `0x800182B8` | [initRaceFinishMachine](../progress/src/initRaceFinishMachine.c "[[initRaceFinishMachine]]") | Puts the event timer into the race-finish state: sets a 60 s countdown and banner timing, clears this slot's sfx channel and rumble, then installs updateRaceFinishFrame as the per-frame callback. | Its description | Matched C |
| `0x80021ADC` | [eventTimerIdleTick](../progress/src/eventTimerIdleTick.c "[[eventTimerIdleTick]]") | Idle state after a countdown ends: when a restart flag is set, reloads the timer to 30000 ticks, formats the race time, plays a sound and resumes the countdown. Draws the timer label and the timer text every frame. | Its description | Matched C |
| `0x80022B64` | [tickEventTimerIntro](../progress/src/tickEventTimerIntro.c "[[tickEventTimerIntro]]") | Per-frame intro for the event timer: draws the banner text (lower while the target is at full scale), plays the start sound on the first frame, advances the frame counter, and hands over to eventTimerFree after 96 frames. | Its description | Matched C |
| `0x80023E88` | [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") | Watches the car's heading against the checkpoint it should reach next. Keeps a short ring of recent checkpoint hits in the timer, and in the far zone counts down the alarm timer and plays its sound. | Its description | Matched C |
| `0x8002B438` | [eventTimerEnterCountdown](../progress/src/eventTimerEnterCountdown.c "[[eventTimerEnterCountdown]]") | Enters the countdown state: steps the target's counter, picks the timer speed (96 or 24, or 128 while still counting), plays two sound effects and switches the callback to the countdown tick. | Its description | Matched C |
| `0x8002BB3C` | [tickEventTimerExpiry](../progress/src/tickEventTimerExpiry.c "[[tickEventTimerExpiry]]") | Counts the event timer down by 0x14D; when it runs out, flags the target's path entry, plays the timer sound and switches to the display update. Then draws the markers and readout. | Its description | Matched C |
| `0x8002BDC0` | [tickEventTimerCountdown](../progress/src/tickEventTimerCountdown.c "[[tickEventTimerCountdown]]") | Per-frame countdown for the event timer: plays a tick sound every 8 frames, and when the countdown runs out picks a new random delay and switches to the next state, depending on the track flags for this timer. | Its description | Matched C |
| `0x8002C480` | [fuelTimerStart](../progress/src/fuelTimerStart.c "[[fuelTimerStart]]") | Starts the fuel timer: loads its time and level for the current index from the tables (level 0 becomes 100), plays the start sound and installs fuelTimerUpdate. | Its description | Matched C |
| `0x8002D8B4` | [updatePlayerBoostMeter](../progress/src/updatePlayerBoostMeter.c "[[updatePlayerBoostMeter]]") | Ramps the player's boost meter (offset 0x180) up while the button is held and down otherwise; fires the boost sound when a tap window is hit and resets the cooldown counter (0x3B4). | Its description | Matched C |
| `0x8002DB18` | [updateBoostState](../progress/src/updateBoostState.c "[[updateBoostState]]") | Per-frame boost update: when boosting, charges the boost level and plays the engine sound while speed is high; otherwise decays the boost level and stops the sound. Toggles the boost flag in the event timer. | Its description | Matched C |
| `0x8003C4E0` | [carUpdateWheelForces](../progress/src/carUpdateWheelForces.c "[[carUpdateWheelForces]]") | Per-frame wheel update: surface grip, slip jitter, tire squeal sfx and the car's traction/side forces. | Its description | Matched C |
| `0x8003CEAC` | [updateActorVoiceRamp](../progress/src/updateActorVoiceRamp.c "[[updateActorVoiceRamp]]") | Ramps the timer's engine voice up or down based on the actor's mode: modes 5 and 7 hold full volume and set the latch flag, others fade it out. | Its name | Matched C |
| `0x80041D70` | [initAudioSystem](../progress/src/initAudioSystem.c "[[initAudioSystem]]") | Brings up the audio system: message queues, ROM data copy, audioInit with its parameter table, state reset, and starts the audio thread. | Its name | Matched C |
| `0x800421E4` | [eventTimerLoadAssetSet](../progress/src/eventTimerLoadAssetSet.c "[[eventTimerLoadAssetSet]]") | Loads asset set \`arg0\` (1-based) if it is not already loaded: DMAs its ROM range into the asset RAM buffer, plus the extra block for set 4. Returns 1 if the set was already loaded, else 0. | Filed in audio | Matched C |
| `0x800422F8` | [eventTimerStartMusic](../progress/src/eventTimerStartMusic.c "[[eventTimerStartMusic]]") | Starts the event music sequence with the given id. Returns 0 if it started, 1 if that id is already playing, 2 if another sequence is playing, and -1 for an unknown id. | Its name | Matched C |
| `0x800423F0` | [stopEventMusic](../progress/src/stopEventMusic.c "[[stopEventMusic]]") |  | Its name | Matched C |
| `0x80042480` | [sfxStart](../progress/src/sfxStart.c "[[sfxStart]]") | Starts sound effect sfxId on voice, reusing a slot that already plays it or taking the lowest-priority free slot; returns a status code (negative on failure, 2 if already playing). | Its name | Matched C |
| `0x80042834` | [startSfxVoice](../progress/src/startSfxVoice.c "[[startSfxVoice]]") | Starts sound effect \`sfxId\` on voice slot \`voice\`: sets the voice up from the sfx table entry, allocates an audio channel for it and records the channel. Returns -2 if no channel was free. | Its name | Matched C |
| `0x80042944` | [sfxStop](../progress/src/sfxStop.c "[[sfxStop]]") | Stops sound effect arg1 on a channel: finds its voice, drops the channel from the voice's mask, and frees the voice once no channels use it. | Its name | Matched C |
| `0x80042A88` | [resetSfxState](../progress/src/resetSfxState.c "[[resetSfxState]]") |  | Its name | Matched C |
| `0x80042BAC` | [startSlotMode](../progress/src/startSlotMode.c "[[startSlotMode]]") | Claims a sound slot (0 or 1) in the given mode and starts its level ramp; returns -1 if it is busy, -2 if slots are locked or the slot is invalid. | Filed in audio | Matched C |
| `0x80043114` | [stopAllSfx](../progress/src/stopAllSfx.c "[[stopAllSfx]]") | Stops all sfx voices: silences active handles, marks them released, then clears the rumble state. | Its name | Matched C |
| `0x800433C8` | [audioVoiceRamp](../progress/src/audioVoiceRamp.c "[[audioVoiceRamp]]") | Steps an active voice's volume and pitch up (direction != 1) or down (direction == 1), clamps them at their limits, then sends pitch and volume to the audio driver. | Its name | Matched C |
| `0x800434D8` | [sfxReleaseVoice](../progress/src/sfxReleaseVoice.c "[[sfxReleaseVoice]]") | Releases one voice from every playing sound effect slot. A slot whose last voice is released is cleared and its handle is stopped. Returns how many slots were playing. | Its name | Matched C |
| `0x80043650` | [recordEventPlayerResult](../progress/src/recordEventPlayerResult.c "[[recordEventPlayerResult]]") | Records one player's event result. Once every player has reported, eases the shared result meter toward the best score and plays the matching sound. | Filed in audio | Matched C |
| `0x800437F0` | [updateSfxSlot](../progress/src/updateSfxSlot.c "[[updateSfxSlot]]") | Sets the volume of the sound slot for a sound group from its distance. Switches the slot to a new sound and starts it if the group changed. | Its name | Matched C |
| `0x80044968` | [audioLoadVoiceEnvelope](../progress/src/audioLoadVoiceEnvelope.c "[[audioLoadVoiceEnvelope]]") | Voice envelope reader for the note stream | Its name | Matched C |
| `0x80044A74` | [audioParseRampCmd](../progress/src/audioParseRampCmd.c "[[audioParseRampCmd]]") | Reads a one-byte ramp time from the sequence command stream and stores it on the voice. When the voice has no ramp of its own, the time and scaled value go to every channel that shares the voice's key. Returns the stream position after the byte. | Its name | Matched C |
| `0x800450B8` | [audioAllocChannelFromStream](../progress/src/audioAllocChannelFromStream.c "[[audioAllocChannelFromStream]]") | Reads a channel id from the byte stream (one or two bytes), allocates an audio channel for it, and points any voice that got that handle at the group's handle. | Its name | Matched C |
| `0x800451AC` | [audioInit](../progress/src/audioInit.c "[[audioInit]]") | Sets up the audio system: heap, voice and channel tables, synth, and the update player. | Its name | Matched C |
| `0x800454E4` | [audioSeqLoad](../progress/src/audioSeqLoad.c "[[audioSeqLoad]]") | Loads an audio sequence bank: fixes up its pointers if they are still offsets, then sets up one audio channel per entry and returns the new sequence id. | Its name | Matched C |
| `0x800456B0` | [findAudioVoiceForKey](../progress/src/findAudioVoiceForKey.c "[[findAudioVoiceForKey]]") | Starts a voice for the given key: uses the first idle voice, otherwise steals the active voice with the lowest rank below the key's rank. | Its name | Matched C |
| `0x800457A8` | [audioAllocChannel](../progress/src/audioAllocChannel.c "[[audioAllocChannel]]") | Picks an audio channel for a sound key: reuses the channel already playing that key when allowed, otherwise takes the first idle channel, or steals the lowest-ranked active channel if it ranks below the request. | Its name | Matched C |
| `0x80045D2C` | [audioUpdate](../progress/src/audioUpdate.c "[[audioUpdate]]") | Advances every active audio channel by one tick and returns the tick length in microseconds. | Its name | Matched C |
| `0x80045FD8` | [audioUpdateVoice](../progress/src/audioUpdateVoice.c "[[audioUpdateVoice]]") | Advances one audio voice's note stream: reads the next events, updates pitch, volume and FX mix, and starts or stops the synth voice as needed. | Its name | Matched C |
| `0x80046424` | [updateVoiceVolumeAndPan](../progress/src/updateVoiceVolumeAndPan.c "[[updateVoiceVolumeAndPan]]") | Recomputes one voice's volume from its envelope, channel volume and master scale, and its pan from the channel pan. Only changed values are sent to the synth. If volumeOnly is nonzero, the pan is left alone. | Its name | Matched C |
| `0x8004662C` | [audioUpdateVoicePitch](../progress/src/audioUpdateVoicePitch.c "[[audioUpdateVoicePitch]]") | Recomputes the pitch of one audio voice from its channel state (base pitch, envelope/portamento, detune and modulation terms) and sends it to the synth when it has changed. The pitch is converted to a frequency ratio with exp2Approx and clamped to 0..2. | Its name | Matched C |
| `0x80046C60` | [audioAdvanceRunStream](../progress/src/audioAdvanceRunStream.c "[[audioAdvanceRunStream]]") | Advances a run-length coded stream until its position reaches endPos. Each step moves pos by 0x100; when a run ends, the next run is read from data. A byte below 0x80 is a single value, a byte with the high bit set starts a longer run (1 or 2 length bytes follow). | Its name | Matched C |
| `0x80046D28` | [audioAdvanceRleStream](../progress/src/audioAdvanceRleStream.c "[[audioAdvanceRleStream]]") | Advances a run-length encoded audio stream until its position reaches the limit, reading the next run header whenever the current run is used up. | Its name | Matched C |
| `0x80046F78` | [relocateSampleBank](../progress/src/relocateSampleBank.c "[[relocateSampleBank]]") | Relocates a sample bank loaded at a new address: rebases each unrelocated sample's wave and loop pointers, then writes the caches back. | Filed in audio | Matched C |
| `0x800470C8` | [musRandomRange](../src/main/musRandomRange.c "[[musRandomRange]]") | Returns a pseudo-random integer in \[0, range): steps the shift-register seed eight times, then scales its value in \[0, 1) by range. | Its name | Matched C |
| `0x800472B4` | [allocAudioVoice](../progress/src/allocAudioVoice.c "[[allocAudioVoice]]") | Picks a voice channel for a new sound: a free voice if one exists, otherwise an idle voice not owned by this bank, otherwise the voice already playing this sample, else a modulo fallback. | Its name | Matched C |
| `0x800474F0` | [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]") | Sets up the audio system: output rate, DMA buffer pool, message queues, the synth's command-list and task buffers, then starts the audio thread (created only on the first call). | Its name | Matched C |
| `0x800478CC` | [audioPollMessages](../progress/src/audioPollMessages.c "[[audioPollMessages]]") | Drains audio thread messages: stops all voices on stop requests and forwards the rest to the sound driver. | Its name | Matched C |
| `0x80047B20` | [queueAudioFrameTask](../progress/src/queueAudioFrameTask.c "[[queueAudioFrameTask]]") | Renders one audio frame into the given buffer (sized to the DMA headroom), queues it as a ucode task for the audio thread, and flips the double-buffered command list. | Its name | Matched C |
| `0x80047D20` | [audioDmaGetBuffer](../progress/src/audioDmaGetBuffer.c "[[audioDmaGetBuffer]]") | Returns the physical address for a len-byte audio sample range starting at addr. Reuses a cached DMA buffer that already holds the range, or takes a free one, moves it to the front of the used list and starts a PI DMA to fill it. | Its name | Matched C |
| `0x80047EC4` | [initAudioDmaList](../src/main/initAudioDmaList.c "[[initAudioDmaList]]") |  | Its name | Matched C |
| `0x80047EFC` | [audioDmaReclaimBuffers](../progress/src/audioDmaReclaimBuffers.c "[[audioDmaReclaimBuffers]]") | Once per audio frame: drains the pending DMA completion messages, moves every buffer whose last use is older than the current frame back onto the free list, and advances the frame counter. | Its name | Matched C |
| `0x80050CB0` | [aiSetNextBuffer](../src/main/aiSetNextBuffer.c "[[aiSetNextBuffer]]") |  | Calls func_80057C50 | Matched C |
| `0x80058B90` | [emitLoadFilterCmds](../src/main/emitLoadFilterCmds.c "[[emitLoadFilterCmds]]") | Appends the RSP audio commands that DMA an ADPCM filter's state and coefficient table into DMEM, then advances the command list. | Filed in audio | Matched C |
| `0x80059654` | [envMixerCalcRate](../src/main/envMixerCalcRate.c "[[envMixerCalcRate]]") | Computes the per-sample envelope rate that ramps volume to target over count samples. Returns the integer part and stores the 16-bit fraction in ratel. | Filed in audio | Matched C |
| `0x801A2520` | [stepMenuCursorHorizontal](../progress/src/stepMenuCursorHorizontal.c "[[stepMenuCursorHorizontal]]") | Steps a menu cursor left or right on the pad, wrapping at the ends, and plays the menu sound when it moves. | Its description | Matched C |
| `0x801A2668` | [navigateMenuCursor](../progress/src/navigateMenuCursor.c "[[navigateMenuCursor]]") | Moves a menu cursor up or down on D-pad press (0x800 up, 0x400 down), wrapping at the ends when there are at least two items, and plays a tick sfx when it moves. | Its description | Matched C |
| `0x801A28E0` | [tickEventTransition](../progress/src/tickEventTransition.c "[[tickEventTransition]]") | Per-frame step of an event transition: moves the timer by its speed, fades the level byte toward 0 or 255 by its step, and at zero snaps to the end value, plays the end sound and switches to the next handler. | Its description | Matched C |
| `0x801A2B88` | [initEventTimerSession](../progress/src/initEventTimerSession.c "[[initEventTimerSession]]") | Starts an event timer session: loads its assets and music, registers its handlers, and resets the menu and option state. | Its description | Matched C |
| `0x801A2D50` | [eventTimerBeginMainSequence](../progress/src/eventTimerBeginMainSequence.c "[[eventTimerBeginMainSequence]]") | Starts the event's main sequence: loads asset set 2 and music 1, registers the three follow-up timer callbacks, clears the scroll values, starts the fade, sets up the slide state and waits for the fade to finish. | Its description | Matched C |
| `0x801A2E20` | [startEventTimerSequence](../progress/src/startEventTimerSequence.c "[[startEventTimerSequence]]") | Starts an event timer sequence: loads asset set 2 and its music, registers the three timer tasks, clears the timer's counters, runs the menu done callback, and moves to the next state. | Its description | Matched C |
| `0x801AF1A4` | [eventTimerResultUpdate](../progress/src/eventTimerResultUpdate.c "[[eventTimerResultUpdate]]") | Per-frame update for the event timer result screen: draws the labels for the current language and state, and on button press plays a sound and switches to the next state. | Its description | Matched C |
| `0x801BC878` | [eventTimerBeginBonusRound](../progress/src/eventTimerBeginBonusRound.c "[[eventTimerBeginBonusRound]]") | Starts a bonus round: loads its assets and music, registers its update handlers (one variant chosen by D_80160910), then fades in and hands over to the update callback func_801BC998. | Its description | Matched C |
| `0x801BF788` | [eventTimerChoiceTick](../progress/src/eventTimerChoiceTick.c "[[eventTimerChoiceTick]]") | Per-frame yes/no choice: L/R toggles the option and sfx plays; A sets the slide step and picks the exit or confirm path, then updates the sprite. | Its description | Matched C |
| `0x801BFEE4` | [updateEventSlideChoice](../progress/src/updateEventSlideChoice.c "[[updateEventSlideChoice]]") | Per-frame slide choice: pad 0 left/right toggles the option with a sound, A starts the slide out (or the alternate exit), then refreshes the sprite. | Its description | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80050400` | [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80050440` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x800504A0` | [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x800504F0` | `_allocatePVoice` | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x800505D8` | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x80050720` | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x800507A0` | `alSynSetFXMix` | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x80050840` | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x800508D0` | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80050970` | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80050A00` | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x80050A90` | [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]") | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x80050BF0` | [alUnlink](../src/main/alUnlink.c "[[alUnlink]]") | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x80050C20` | [alLink](../src/main/alLink.c "[[alLink]]") | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x80050C44` | [alClose](../src/main/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80050C7C` | [alInit](../src/main/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80050D78` | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x80050DD0` | [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80050E08` | [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80050EB8` | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x80051150` | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x80057C50` | `func_80057C50` | libultra C library |  | Exact bytes |
| `0x80057C80` | [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80057CC4` | [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80057D18` | [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x80057D6C` | [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80057DF4` | [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80057E9C` | [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80057FE0` | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x80058420` | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x800584F0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80058610` | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x800587E4` | `alRaw16Pull` | libultra C library | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Exact bytes |
| `0x80058CBC` | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x80059160` | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8005924C` | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x80059574` | `alEnvmixerParam` | libultra C library | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Exact bytes |
| `0x80059B6C` | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8005A0F0` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8005A1D0` | `alSaveParam` | libultra C library | Sets a parameter on the save stage, such as its source or output address. | Exact bytes |
| `0x8005A204` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8005BC18` | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8005BCD0` | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8005BE58` | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8005BFE4` | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8005C208` | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8005C47C` | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8005C7C0` | [alCopy](../src/main/alCopy.c "[[alCopy]]") | naudio | Copies a number of bytes from one buffer to another; a simple audio library helper. | Its name |
