# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 19: `_allocatePVoice`, `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, `alSynStartVoice`, … | 9,244 bytes | Its functions |
| naudio |  | 13: [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]"), [alLink](../src/main/alLink.c "[[alLink]]"), [alClose](../src/main/alClose.c "[[alClose]]"), [alInit](../src/main/alInit.c "[[alInit]]"), [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]"), … | 1,168 bytes | Its functions |
| libultra C library | libultra 2.0I | 8: `alHeapDBAlloc`, `func_80057C50`, `alMainBusPull`, `alRaw16Pull`, `alEnvmixerParam`, … | 1,992 bytes | Its functions |
| libultra |  | 3: [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]"), [alUnlink](../src/main/alUnlink.c "[[alUnlink]]") | 480 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800451AC` | [func\_800451AC](../progress/src/func_800451AC.c "[[func_800451AC]]") |  | Calls alHeapDBAlloc, alHeapInit, alSynAddPlayer and 1 more | Not matched yet |
| `0x80045D2C` | [func\_80045D2C](../progress/src/func_80045D2C.c "[[func_80045D2C]]") |  | Calls alSynSetFXMix, alSynStopVoice | Not matched yet |
| `0x80045FD8` | `func_80045FD8` |  | Calls alSynSetFXMix, alSynStartVoice, alSynStopVoice | Not matched yet |
| `0x80046424` | [func\_80046424](../src/main/func_80046424.c "[[func_80046424]]") |  | Calls alSynSetPan, alSynSetVol | Matched C |
| `0x8004662C` | [func\_8004662C](../progress/src/func_8004662C.c "[[func_8004662C]]") |  | Calls alSynSetPitch | Not matched yet |
| `0x80046F78` | [func\_80046F78](../progress/src/func_80046F78.c "[[func_80046F78]]") |  | Calls alHeapDBAlloc | Not matched yet |
| `0x800470C8` | [musRandomRange](../src/main/musRandomRange.c "[[musRandomRange]]") |  | Its name | Matched C |
| `0x800474F0` | `func_800474F0` |  | Calls alHeapDBAlloc, alInit, alLink and 1 more | Not matched yet |
| `0x800478CC` | [func\_800478CC](../src/main/func_800478CC.c "[[func_800478CC]]") |  | Calls alClose, alSynStopVoice | Not matched yet |
| `0x80047B20` | [func\_80047B20](../progress/src/func_80047B20.c "[[func_80047B20]]") |  | Calls alAudioFrame | Not matched yet |
| `0x80047D20` | [func\_80047D20](../progress/src/func_80047D20.c "[[func_80047D20]]") |  | Calls alLink, alUnlink | Not matched yet |
| `0x80047EC4` | [initAudioDmaList](../src/main/initAudioDmaList.c "[[initAudioDmaList]]") |  | Its name | Matched C |
| `0x80047EFC` | [func\_80047EFC](../src/main/func_80047EFC.c "[[func_80047EFC]]") |  | Calls alLink, alUnlink | Matched C |
| `0x80050CB0` | [aiSetNextBuffer](../src/main/aiSetNextBuffer.c "[[aiSetNextBuffer]]") |  | Calls func_80057C50 | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80050400` | [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80050440` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x800504A0` | [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x800504F0` | `_allocatePVoice` | decompals/ultralib e24c836796df | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x800505D8` | `alSynAllocVoice` | decompals/ultralib e24c836796df | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Exact bytes |
| `0x80050720` | `alSynStopVoice` | decompals/ultralib e24c836796df | Stops a synthesizer voice. | Exact bytes |
| `0x800507A0` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x80050840` | `alSynStartVoice` | decompals/ultralib e24c836796df | Starts a synthesizer voice playing a wavetable. | Exact bytes |
| `0x800508D0` | `alSynSetVol` | decompals/ultralib e24c836796df | Ramps a synthesizer voice's volume to a target over a given time. | Exact bytes |
| `0x80050970` | `alSynSetPan` | decompals/ultralib e24c836796df | Sets the stereo pan of a synthesizer voice. | Exact bytes |
| `0x80050A00` | `alSynSetPitch` | decompals/ultralib e24c836796df | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x80050A90` | [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]") | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x80050BF0` | [alUnlink](../src/main/alUnlink.c "[[alUnlink]]") | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x80050C20` | [alLink](../src/main/alLink.c "[[alLink]]") | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x80050C44` | [alClose](../src/main/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80050C7C` | [alInit](../src/main/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80050DD0` | [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80050E08` | [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80050EB8` | `alAudioFrame` | decompals/ultralib e24c836796df | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Exact bytes |
| `0x80051150` | `alSynNew` | decompals/ultralib e24c836796df | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Exact bytes |
| `0x80057C50` | `func_80057C50` | libultra C library |  | Exact bytes |
| `0x80057C80` | [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80057CC4` | [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80057D18` | [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x80057D6C` | [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80057DF4` | [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80057E9C` | [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80057FE0` | `alFxNew` | decompals/ultralib e24c836796df | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x80058420` | `alSynAllocFX` | decompals/ultralib e24c836796df | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Exact bytes |
| `0x800584F0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80058610` | `alLoadParam` | decompals/ultralib e24c836796df | Sets a parameter on a sample loader, such as the wavetable or its loop. | Exact bytes |
| `0x800587E4` | `alRaw16Pull` | libultra C library | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Exact bytes |
| `0x80058CBC` | `alAdpcmPull` | decompals/ultralib e24c836796df | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Exact bytes |
| `0x80059160` | `alResampleParam` | decompals/ultralib e24c836796df | Sets a parameter on a resampler, such as its pitch ratio. | Exact bytes |
| `0x8005924C` | `alResamplePull` | decompals/ultralib e24c836796df | Resampler pull: emits commands to resample a voice to its pitch. | Exact bytes |
| `0x80059574` | `alEnvmixerParam` | libultra C library | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Exact bytes |
| `0x80059B6C` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x8005A0F0` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8005A1D0` | `alSaveParam` | libultra C library | Sets a parameter on the save stage, such as its source or output address. | Exact bytes |
| `0x8005A204` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8005C208` | `alFxParamHdl` | decompals/ultralib e24c836796df | Sets a parameter of one section of an effects unit, such as a delay or gain. | Exact bytes |
| `0x8005C47C` | `alFxPull` | decompals/ultralib e24c836796df | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Exact bytes |
| `0x8005C7C0` | [alCopy](../src/main/alCopy.c "[[alCopy]]") | naudio | Copies a number of bytes from one buffer to another; a simple audio library helper. | Its name |
