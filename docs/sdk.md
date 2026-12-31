# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 54: `osInitialize`, `osCreateThread`, `osStartThread`, `osCreatePiManager`, `osRecvMesg`, … | 23,560 bytes |
| libultra C library | libultra 2.0I | 27: `__ull_rshift`, `func_80048B14`, `__ll_div`, `__ll_mul`, `__ull_divremi`, … | 4,116 bytes |
| decompals/ultralib e24c836796df |  | 24: `sprintf`, `guRandom`, `osEepromProbe`, `osEepromLongRead`, `osPfsFreeBlocks`, … | 13,372 bytes |
| naudio |  | 16: `_allocatePVoice`, `_timeToSamples`, `alAudioFrame`, [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]"), `alFxNew`, … | 8,952 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `func_80051450`, `func_80051460`, `func_80051470`, `func_80051EB0`, `__osRestoreInt`, … | 368 bytes |
| libultra handwritten assembly | libultra 2.0I | 5: `zeroMemory`, `enqueueThread`, `__osDisableInt`, `func_80056560`, `guMtxXFMF` | 1,192 bytes |
| libultra 2.0D |  | 4: `setInterruptState`, `osSpTaskLoad`, `__osPackRequestData`, `dispatchRunQueue` | 1,060 bytes |
| libc |  | 4: `_Printf`, `_Litob`, `_Ldtob`, `lldiv` | 3,884 bytes |
| libultra handwritten assembly | instruction cache invalidation, \`move\` form | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | data cache invalidation, \`move\` form with the filled delay slot | 1: `osInvalDCache` | 172 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `sqrtf` | 8 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | data cache writeback, \`move\` form | 1: `osWritebackDCache` | 116 bytes |
| libultra C library |  | 1: `eepromWriteBlock` | 548 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0J | 1: `guMtxCatF` | 360 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80048020` | `osInitialize` | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x800482B0` | `osCreateThread` | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x80048400` | `osStartThread` | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x80048550` | `osCreatePiManager` | `osCreatePiManager` | libultra | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Its name |
| `0x80048710` | `osRecvMesg` | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x80048850` | `osSendMesg` | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x800489E0` | `osGetTime` | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x80048A70` | `__ull_rshift` | `__ull_rshift` | libultra C library | Shifts an unsigned 64-bit integer right; compiler runtime helper. | Exact bytes |
| `0x80048B14` | `func_80048B14` | `__ll_lshift` | libultra C library |  | Exact bytes |
| `0x80048B7C` | `__ll_div` | `__ll_div` | libultra C library | Signed 64-bit integer division. | Exact bytes |
| `0x80048BD8` | `__ll_mul` | `__ll_mul` | libultra C library | 64-bit integer multiplication. | Exact bytes |
| `0x80048C08` | `__ull_divremi` | `__ull_divremi` | libultra C library | Divides an unsigned 64-bit integer, storing quotient and remainder through pointers; compiler runtime helper. | Exact bytes |
| `0x80048C68` | `__ll_mod` | `__ll_mod` | libultra C library | Signed 64-bit modulo, with the result taking the divisor's sign. | Exact bytes |
| `0x80048D04` | `__ll_rshift` | `__ll_rshift` | libultra C library | Signed (arithmetic) 64-bit right shift. | Exact bytes |
| `0x80048D54` | `sprintf` | `sprintf` | decompals/ultralib e24c836796df | Formats text into a string like the C library sprintf; returns the number of characters written. | Exact bytes |
| `0x80048DB0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80048E30` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80048EE0` | `zeroMemory` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x80048F80` | `guRandom` | `guRandom` | decompals/ultralib e24c836796df | Returns a pseudo-random 32-bit number. | Exact bytes |
| `0x800490E0` | `osEepromProbe` | `osEepromProbe` | decompals/ultralib e24c836796df | Checks for a cartridge EEPROM and returns its type (4Kbit or 16Kbit), or 0 if none is present. | Exact bytes |
| `0x80049180` | `osEepromLongRead` | `osEepromLongRead` | decompals/ultralib e24c836796df | Reads several consecutive 8-byte EEPROM blocks into a buffer through the serial interface. | Exact bytes |
| `0x80049210` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80049360` | `osPfsNumFiles` | `osPfsNumFiles` | decompals/ultralib e24c836796df | Reports the maximum and used number of notes on the Controller Pak. | Exact bytes |
| `0x800494B0` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800497A0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x80049CB8` | `__osBlockSum` | `__osBlockSum` | decompals/ultralib e24c836796df | Computes the checksum of a Controller Pak page. | Exact bytes |
| `0x80049DB0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80049F70` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8004A3F4` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x8004B154` | `_MakeMotorData` | `_MakeMotorData` | decompals/ultralib e24c836796df | Builds the controller-pak write block that turns a Rumble Pak motor on or off. | Exact bytes |
| `0x8004B800` | `osViSetYScale` | `osViSetYScale` | decompals/ultralib e24c836796df | Sets the vertical scale factor of the displayed image. | Exact bytes |
| `0x8004B8C0` | `osViSetMode` | `osViSetMode` | decompals/ultralib e24c836796df | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x8004B930` | `osViBlack` | `osViBlack` | decompals/ultralib e24c836796df | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x8004B9A0` | `osViSetEvent` | `osViSetEvent` | decompals/ultralib e24c836796df | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x8004BA10` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8004BA80` | `setInterruptState` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x8004BB20` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8004BD0C` | `osSpTaskLoad` | `osSpTaskLoad` | libultra 2.0D | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Exact bytes |
| `0x8004C074` | `osContGetReadData` | `osContGetReadData` | decompals/ultralib e24c836796df | Reads the controller button and stick data after osContStartReadData completes. | Exact bytes |
| `0x8004C4D8` | `__osPackRequestData` | `__osPackRequestData` | libultra 2.0D | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x8004C5D0` | `osViSetSpecialFeatures` | `osViSetSpecialFeatures` | decompals/ultralib e24c836796df | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
| `0x8004C8F8` | `guTranslate` | `guTranslate` | decompals/ultralib e24c836796df | Builds a fixed-point translation matrix. | Exact bytes |
| `0x8004C950` | `guRotateF` | `guRotateF` | libultra | Builds a floating-point rotation matrix about an arbitrary axis. | Its name |
| `0x8004CB40` | `guMtxXFML` | `guMtxXFML` | libultra | Transforms a point by a fixed-point matrix. | Its name |
| `0x8004CBA0` | `guMtxCatL` | `guMtxCatL` | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x8004CC00` | `guRotateRPYF` | `guRotateRPYF` | libultra | Builds a floating-point rotation matrix from roll, pitch and yaw angles. | Its name |
| `0x8004CDA0` | `guPerspectiveF` | `guPerspectiveF` | libultra | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x8004CFD0` | `guPerspective` | `guPerspective` | libultra | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x8004D030` | `guLookAtF` | `guLookAtF` | libultra | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x8004D2E8` | `guLookAt` | `guLookAt` | libultra | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x8004D4B4` | `func_8004D4B4` | `drawbitmap` | decompals/ultralib e24c836796df |  | Its name |
| `0x8004EB84` | `spDraw` | `spDraw` | libultra | Builds the display list that draws a sprite and returns a pointer to it (Sprite library). | Its name |
| `0x8004FA80` | `func_8004FA80` | `spColor` | libultra C library |  | Exact bytes |
| `0x8004FAB0` | `spScale` | `spScale` | libultra | Sets a sprite's horizontal and vertical scale (Sprite library). | Its name |
| `0x8004FB20` | `coss` | `coss` | libultra | Returns the cosine of a 16-bit binary angle as a signed 16-bit fixed-point value. | Its name |
| `0x8004FB50` | `sins` | `sins` | libultra | Returns the sine of a 16-bit angle (0x10000 per turn) as a signed 1.15 fixed-point value, from a lookup table. | Its name |
| `0x8004FBC0` | `guS2DInitBg` | `guS2DInitBg` | libultra C library | Initialises an S2DEX background structure for scalable backgrounds. | Exact bytes |
| `0x80050070` | `sqrtf` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80050080` | `osPiStartDma` | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x80050440` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x800504F0` | `_allocatePVoice` | `_allocatePVoice` | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x800505D8` | `alSynAllocVoice` | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x80050720` | `alSynStopVoice` | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x800507A0` | `alSynSetFXMix` | `alSynSetFXMix` | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x80050840` | `alSynStartVoice` | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x800508D0` | `alSynSetVol` | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80050970` | `alSynSetPan` | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80050A00` | `alSynSetPitch` | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x80050A90` | [osAiSetFrequency](../src/libultra/vi/osAiSetFrequency.c "[[osAiSetFrequency]]") | `osAiSetFrequency` | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x80050D78` | `_timeToSamples` | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x80050E80` | `__allocParam` | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x80050EB8` | `alAudioFrame` | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x80051150` | `alSynNew` | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x80051450` | `func_80051450` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80051460` | `func_80051460` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80051470` | `func_80051470` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80051B4C` | `dispatchRunQueue` | `__osEnqueueAndYield` | libultra 2.0D |  | Its name |
| `0x80051C4C` | `enqueueThread` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80051C94` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80051CA4` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x80051E30` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80051EB0` | `func_80051EB0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80051F70` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80051F90` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80051FB0` | `__osDequeueThread` | `__osDequeueThread` | libultra C library | Removes a thread from a thread queue. | Exact bytes |
| `0x80052480` | `osEPiRawStartDma` | `osEPiRawStartDma` | libultra | Starts a PI DMA through the given handle directly, setting its domain timings, without the PI manager. | Its name |
| `0x800526B0` | `__osDevMgrMain` | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x80052B40` | `func_80052B40` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80052B50` | `__osTimerServicesInit` | `__osTimerServicesInit` | libultra | Initialises the timer list and counters at boot. | Its name |
| `0x80052BDC` | `__osTimerInterrupt` | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x80052D54` | `__osSetTimerIntr` | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x80052DC8` | `__osInsertTimer` | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x800535C0` | `_Printf` | `_Printf` | libc | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Its name |
| `0x80053C10` | `eepromWriteBlock` | `osEepromWrite` | libultra C library |  | Exact bytes |
| `0x80053F40` | `__osEepStatus` | `__osEepStatus` | libultra | Queries the EEPROM's presence and type through the joybus. | Its name |
| `0x80054160` | `osSetTimer` | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x80054660` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x800546BC` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x80054724` | `__osRepairPackId` | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x80054B3C` | `__osCheckPackId` | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x80054F30` | `__osCheckId` | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x8005502C` | `__osPfsRWInode` | `__osPfsRWInode` | libultra | Reads or writes a Controller Pak inode table and its backup. | Its name |
| `0x8005534C` | `__osPfsSelectBank` | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x800553C0` | `__osContRamRead` | `__osContRamRead` | libultra | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Its name |
| `0x80055750` | `__osContRamWrite` | `__osContRamWrite` | libultra | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Its name |
| `0x80055AD0` | `osPfsIsPlug` | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x80055EF0` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80055FA0` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x80056070` | `__osViInit` | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x80056560` | `func_80056560` | `bcopy` | libultra handwritten assembly |  | Exact bytes |
| `0x80056940` | `spIsBusy` | `__osSpDeviceBusy` | libultra C library |  | Exact bytes |
| `0x80056BE0` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x80056CA0` | `guNormalize` | `guNormalize` | libultra | Normalises a 3D vector in place to unit length. | Its name |
| `0x80056D30` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80056DD0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x80056F50` | `osJamMesg` | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x800571E0` | `osPfsChecker` | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x800578A4` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Its name |
| `0x80057A58` | `corrupted` | `corrupted` | decompals/ultralib e24c836796df |  | Its name |
| `0x80057C50` | `__osAiDeviceBusy` | `__osAiDeviceBusy` | libultra C library | Returns whether the audio interface's DMA queue is full. | Exact bytes |
| `0x80057DF4` | [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80057F40` | `func_80057F40` | `init_lpfilter` | libultra C library |  | Exact bytes |
| `0x80057FE0` | `alFxNew` | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x80058420` | `alSynAllocFX` | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x800584F0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80058610` | `alLoadParam` | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x800587E4` | `alRaw16Pull` | `alRaw16Pull` | libultra C library | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Exact bytes |
| `0x80058CBC` | `alAdpcmPull` | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x80059160` | `alResampleParam` | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8005924C` | `alResamplePull` | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x80059574` | `alEnvmixerParam` | `alEnvmixerParam` | libultra C library | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Exact bytes |
| `0x80059B6C` | `alEnvmixerPull` | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8005A0F0` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8005A1D0` | `alSaveParam` | `alSaveParam` | libultra C library | Sets a parameter on the save stage, such as its source or output address. | Exact bytes |
| `0x8005A204` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8005A290` | `func_8005A290` | `__osSiDeviceBusy` | libultra C library |  | Exact bytes |
| `0x8005A2C0` | `__osLeoInterrupt` | `__osLeoInterrupt` | libultra | Handles a 64DD interrupt, moving sector data and signalling the driver. | Its name |
| `0x8005AD90` | `osYieldThread` | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x8005ADE0` | `func_8005ADE0` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x8005ADF0` | `_Litob` | `_Litob` | libc | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Its name |
| `0x8005B600` | `_Ldtob` | `_Ldtob` | libc | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Its name |
| `0x8005BB70` | `func_8005BB70` | `_doModFunc` | libultra C library |  | Exact bytes |
| `0x8005BC18` | `_filterBuffer` | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8005BCD0` | `_saveBuffer` | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8005BE58` | `_loadBuffer` | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8005BFE4` | `_loadOutputBuffer` | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8005C208` | `alFxParamHdl` | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8005C47C` | `alFxPull` | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8005C840` | `lldiv` | `lldiv` | libc | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Its name |
| `0x8005C940` | `func_8005C940` | `ldiv` | libultra C library |  | Exact bytes |
