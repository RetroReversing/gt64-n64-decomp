# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 90: `osCreateThread`, `osStartThread`, `osCreatePiManager`, `osRecvMesg`, `osSendMesg`, … | 44,476 bytes |
| libultra |  | 45: [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]"), [\_\_osPfsReleasePages](../src/main/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), [\_\_osClearPage](../src/main/__osClearPage.c "[[__osClearPage]]"), [\_\_osPfsGetNextPage](../src/main/__osPfsGetNextPage.c "[[__osPfsGetNextPage]]"), [osPfsReadWriteFile](../src/main/osPfsReadWriteFile.c "[[osPfsReadWriteFile]]"), … | 10,404 bytes |
| libultra C library | libultra 2.0I | 27: `__ull_rshift`, `func_80048B14`, `__ll_div`, `__ll_mul`, `__ull_divremi`, … | 4,116 bytes |
| naudio |  | 13: [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]"), [alLink](../src/main/alLink.c "[[alLink]]"), [alClose](../src/main/alClose.c "[[alClose]]"), [alInit](../src/main/alInit.c "[[alInit]]"), [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]"), … | 1,168 bytes |
| libultra 2.0D |  | 9: `osInitialize`, `func_8004BA80`, `osSpTaskLoad`, `__osPackRequestData`, `func_80051B4C`, … | 5,444 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `func_80051450`, `func_80051460`, `func_80051470`, `func_80051EB0`, `func_80051F90`, … | 368 bytes |
| libc |  | 7: [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]"), [memcpy](../src/main/memcpy.c "[[memcpy]]"), [strlen](../src/main/strlen.c "[[strlen]]"), [strchr](../src/main/strchr.c "[[strchr]]"), [\_Putfld](../src/main/_Putfld.c "[[_Putfld]]"), … | 2,108 bytes |
| libultra handwritten assembly | libultra 2.0I | 5: `func_80048EE0`, `func_80051C4C`, `func_80051F70`, `func_80056560`, `guMtxXFMF` | 1,192 bytes |
| libgcc |  | 1: [\_\_ull\_div](../src/main/__ull_div.c "[[__ull_div]]") | 60 bytes |
| libultra handwritten assembly | instruction cache invalidation, \`move\` form | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | data cache invalidation, \`move\` form with the filled delay slot | 1: `osInvalDCache` | 172 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_80050070` | 8 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | data cache writeback, \`move\` form | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0J | 1: `guMtxCatF` | 360 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80048020` | `osInitialize` | `osInitialize` | libultra 2.0D | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Exact bytes |
| `0x800482B0` | `osCreateThread` | `osCreateThread` | decompals/ultralib e24c836796df | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Exact bytes |
| `0x80048400` | `osStartThread` | `osStartThread` | decompals/ultralib e24c836796df | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Exact bytes |
| `0x80048550` | `osCreatePiManager` | `osCreatePiManager` | decompals/ultralib e24c836796df | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x800486E0` | [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x80048710` | `osRecvMesg` | `osRecvMesg` | decompals/ultralib e24c836796df | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Exact bytes |
| `0x80048850` | `osSendMesg` | `osSendMesg` | decompals/ultralib e24c836796df | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Exact bytes |
| `0x800489E0` | `osGetTime` | `osGetTime` | decompals/ultralib e24c836796df | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x80048A70` | `__ull_rshift` | `__ull_rshift` | libultra C library | Shifts an unsigned 64-bit integer right; compiler runtime helper. | Exact bytes |
| `0x80048AD8` | [\_\_ull\_div](../src/main/__ull_div.c "[[__ull_div]]") | `__ull_div` | libgcc | Divides two unsigned 64-bit integers and returns the quotient; compiler runtime helper. | Its name |
| `0x80048B14` | `func_80048B14` | `__ll_lshift` | libultra C library |  | Exact bytes |
| `0x80048B7C` | `__ll_div` | `__ll_div` | libultra C library | Signed 64-bit integer division. | Exact bytes |
| `0x80048BD8` | `__ll_mul` | `__ll_mul` | libultra C library | 64-bit integer multiplication. | Exact bytes |
| `0x80048C08` | `__ull_divremi` | `__ull_divremi` | libultra C library | Divides an unsigned 64-bit integer, storing quotient and remainder through pointers; compiler runtime helper. | Exact bytes |
| `0x80048C68` | `__ll_mod` | `__ll_mod` | libultra C library | Signed 64-bit modulo, with the result taking the divisor's sign. | Exact bytes |
| `0x80048D04` | `__ll_rshift` | `__ll_rshift` | libultra C library | Signed (arithmetic) 64-bit right shift. | Exact bytes |
| `0x80048D30` | [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x80048D54` | `sprintf` | `sprintf` | decompals/ultralib e24c836796df | Formats text into a string like the C library sprintf; returns the number of characters written. | Exact bytes |
| `0x80048DB0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80048E30` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80048EE0` | `func_80048EE0` | `bzero` | libultra handwritten assembly |  | Exact bytes |
| `0x80048F80` | `guRandom` | `guRandom` | decompals/ultralib e24c836796df | Returns a pseudo-random 32-bit number. | Exact bytes |
| `0x800490E0` | `osEepromProbe` | `osEepromProbe` | decompals/ultralib e24c836796df | Checks for a cartridge EEPROM and returns its type (4Kbit or 16Kbit), or 0 if none is present. | Exact bytes |
| `0x80049180` | `osEepromLongRead` | `osEepromLongRead` | decompals/ultralib e24c836796df | Reads several consecutive 8-byte EEPROM blocks into a buffer through the serial interface. | Exact bytes |
| `0x80049210` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80049360` | `osPfsNumFiles` | `osPfsNumFiles` | decompals/ultralib e24c836796df | Reports the maximum and used number of notes on the Controller Pak. | Exact bytes |
| `0x800494B0` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800497A0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x80049A80` | [\_\_osPfsReleasePages](../src/main/__osPfsReleasePages.c "[[__osPfsReleasePages]]") | `__osPfsReleasePages` | libultra | Frees a file's pages in the Controller Pak's inode table. | Its name |
| `0x80049CB8` | `__osBlockSum` | `__osBlockSum` | decompals/ultralib e24c836796df | Computes the checksum of a Controller Pak page. | Exact bytes |
| `0x80049DB0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80049F70` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8004A3F4` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x8004A658` | [\_\_osClearPage](../src/main/__osClearPage.c "[[__osClearPage]]") | `__osClearPage` | libultra | Fills Controller Pak pages with a value, used when formatting or freeing them. | Its name |
| `0x8004A720` | [\_\_osPfsGetNextPage](../src/main/__osPfsGetNextPage.c "[[__osPfsGetNextPage]]") | `__osPfsGetNextPage` | libultra | Follows a Controller Pak file's page chain to its next page. | Its name |
| `0x8004A81C` | [osPfsReadWriteFile](../src/main/osPfsReadWriteFile.c "[[osPfsReadWriteFile]]") | `osPfsReadWriteFile` | libultra | Reads or writes bytes of a Controller Pak note at an offset. | Its name |
| `0x8004AE80` | `osMotorStop` | `osMotorStop` | libultra | Turns the Rumble Pak motor off. | Its name |
| `0x8004AFE8` | [osMotorStart](../progress/src/osMotorStart.c "[[osMotorStart]]") | `osMotorStart` | libultra | Turns the Rumble Pak motor on. | Its name |
| `0x8004B154` | `_MakeMotorData` | `_MakeMotorData` | decompals/ultralib e24c836796df | Builds the controller-pak write block that turns a Rumble Pak motor on or off. | Exact bytes |
| `0x8004B2D0` | [osMotorInit](../src/main/osMotorInit.c "[[osMotorInit]]") | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x8004B800` | `osViSetYScale` | `osViSetYScale` | decompals/ultralib e24c836796df | Sets the vertical scale factor of the displayed image. | Exact bytes |
| `0x8004B8C0` | `osViSetMode` | `osViSetMode` | decompals/ultralib e24c836796df | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x8004B930` | `osViBlack` | `osViBlack` | decompals/ultralib e24c836796df | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x8004B9A0` | `osViSetEvent` | `osViSetEvent` | decompals/ultralib e24c836796df | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x8004BA10` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8004BA80` | `func_8004BA80` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x8004BB20` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8004BB50` | [osSpTaskYield](../src/main/osSpTaskYield.c "[[osSpTaskYield]]") | `osSpTaskYield` | libultra | Asks the running RSP task to yield. | Its name |
| `0x8004BB70` | [osSpTaskYielded](../src/main/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x8004BBF0` | [\_VirtualToPhysicalTask](../src/main/_VirtualToPhysicalTask.c "[[_VirtualToPhysicalTask]]") | `_VirtualToPhysicalTask` | libultra | Converts the segment and buffer pointers of an RSP task from virtual to physical addresses before it is started. | Its name |
| `0x8004BD0C` | `osSpTaskLoad` | `osSpTaskLoad` | libultra 2.0D | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Exact bytes |
| `0x8004BE9C` | [osSpTaskStartGo](../src/main/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x8004BEE0` | [osViSwapBuffer](../src/main/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8004BFB0` | [osContStartReadData](../src/main/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x8004C074` | `osContGetReadData` | `osContGetReadData` | decompals/ultralib e24c836796df | Reads the controller button and stick data after osContStartReadData completes. | Exact bytes |
| `0x8004C11C` | [\_\_osPackReadData](../src/main/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x8004C210` | [osContInit](../src/main/osContInit.c "[[osContInit]]") | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x8004C4D8` | `__osPackRequestData` | `__osPackRequestData` | libultra 2.0D | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x8004C5D0` | `osViSetSpecialFeatures` | `osViSetSpecialFeatures` | decompals/ultralib e24c836796df | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
| `0x8004C790` | [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") | `guScaleF` | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8004C830` | [osVirtualToPhysical](../src/main/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8004C8B0` | [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") | `guTranslateF` | libultra | Builds a floating-point translation matrix. | Its name |
| `0x8004C8F8` | `guTranslate` | `guTranslate` | decompals/ultralib e24c836796df | Builds a fixed-point translation matrix. | Exact bytes |
| `0x8004C950` | `guRotateF` | `guRotateF` | decompals/ultralib e24c836796df | Builds a floating-point rotation matrix about an arbitrary axis. | Exact bytes |
| `0x8004CB40` | `guMtxXFML` | `guMtxXFML` | decompals/ultralib e24c836796df | Transforms a point by a fixed-point matrix. | Exact bytes |
| `0x8004CBA0` | `guMtxCatL` | `guMtxCatL` | decompals/ultralib e24c836796df | Multiplies two fixed-point 4x4 matrices. | Exact bytes |
| `0x8004CC00` | `guRotateRPYF` | `guRotateRPYF` | decompals/ultralib e24c836796df | Builds a floating-point rotation matrix from roll, pitch and yaw angles. | Exact bytes |
| `0x8004CDA0` | `guPerspectiveF` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8004CFD0` | `guPerspective` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8004D030` | `guLookAtF` | `guLookAtF` | decompals/ultralib e24c836796df | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004D2E8` | `guLookAt` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004D360` | [memcpy](../src/main/memcpy.c "[[memcpy]]") | `memcpy` | libc | Copies a given number of bytes from source to destination and returns the destination. | Its name |
| `0x8004D38C` | [strlen](../src/main/strlen.c "[[strlen]]") | `strlen` | libc | Returns the length of a NUL-terminated string. | Its name |
| `0x8004D3B4` | [strchr](../src/main/strchr.c "[[strchr]]") | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x8004D4B4` | `func_8004D4B4` | `drawbitmap` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x8004EB84` | `spDraw` | `spDraw` | decompals/ultralib e24c836796df | Builds the display list that draws a sprite and returns a pointer to it (Sprite library). | Exact bytes |
| `0x8004FA80` | `func_8004FA80` | `spColor` | libultra C library |  | Exact bytes |
| `0x8004FAB0` | `spScale` | `spScale` | decompals/ultralib e24c836796df | Sets a sprite's horizontal and vertical scale (Sprite library). | Exact bytes |
| `0x8004FB20` | `coss` | `coss` | decompals/ultralib e24c836796df | Returns the cosine of a 16-bit binary angle as a signed 16-bit fixed-point value. | Exact bytes |
| `0x8004FB50` | `sins` | `sins` | decompals/ultralib e24c836796df | Returns the sine of a 16-bit angle (0x10000 per turn) as a signed 1.15 fixed-point value, from a lookup table. | Exact bytes |
| `0x8004FBC0` | `guS2DInitBg` | `guS2DInitBg` | libultra C library | Initialises an S2DEX background structure for scalable backgrounds. | Exact bytes |
| `0x80050070` | `func_80050070` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80050080` | `osPiStartDma` | `osPiStartDma` | decompals/ultralib e24c836796df | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Exact bytes |
| `0x80050190` | [osPfsInitPak](../src/main/osPfsInitPak.c "[[osPfsInitPak]]") | `osPfsInitPak` | libultra | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Its name |
| `0x80050400` | [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80050440` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x800504A0` | [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x800504F0` | `_allocatePVoice` | `_allocatePVoice` | decompals/ultralib e24c836796df | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x800505D8` | `alSynAllocVoice` | `alSynAllocVoice` | decompals/ultralib e24c836796df | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Exact bytes |
| `0x80050720` | `alSynStopVoice` | `alSynStopVoice` | decompals/ultralib e24c836796df | Stops a synthesizer voice. | Exact bytes |
| `0x800507A0` | `alSynSetFXMix` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x80050840` | `alSynStartVoice` | `alSynStartVoice` | decompals/ultralib e24c836796df | Starts a synthesizer voice playing a wavetable. | Exact bytes |
| `0x800508D0` | `alSynSetVol` | `alSynSetVol` | decompals/ultralib e24c836796df | Ramps a synthesizer voice's volume to a target over a given time. | Exact bytes |
| `0x80050970` | `alSynSetPan` | `alSynSetPan` | decompals/ultralib e24c836796df | Sets the stereo pan of a synthesizer voice. | Exact bytes |
| `0x80050A00` | `alSynSetPitch` | `alSynSetPitch` | decompals/ultralib e24c836796df | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x80050A90` | [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]") | `osAiSetFrequency` | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x80050BF0` | [alUnlink](../src/main/alUnlink.c "[[alUnlink]]") | `alUnlink` | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x80050C20` | [alLink](../src/main/alLink.c "[[alLink]]") | `alLink` | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x80050C44` | [alClose](../src/main/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80050C7C` | [alInit](../src/main/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80050D78` | `_timeToSamples` | `_timeToSamples` | decompals/ultralib e24c836796df | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Exact bytes |
| `0x80050DD0` | [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80050E08` | [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]") | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80050E80` | `__allocParam` | `__allocParam` | decompals/ultralib e24c836796df | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Exact bytes |
| `0x80050EB8` | `alAudioFrame` | `alAudioFrame` | decompals/ultralib e24c836796df | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Exact bytes |
| `0x80051150` | `alSynNew` | `alSynNew` | decompals/ultralib e24c836796df | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Exact bytes |
| `0x80051450` | `func_80051450` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80051460` | `func_80051460` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80051470` | `func_80051470` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80051B4C` | `func_80051B4C` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x80051C4C` | `func_80051C4C` | `__osEnqueueThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80051C94` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80051E30` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80051EB0` | `func_80051EB0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80051F10` | [osPiRawReadIo](../src/main/osPiRawReadIo.c "[[osPiRawReadIo]]") | `osPiRawReadIo` | libultra | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Its name |
| `0x80051F70` | `func_80051F70` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80051F90` | `func_80051F90` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80051FB0` | `__osDequeueThread` | `__osDequeueThread` | libultra C library | Removes a thread from a thread queue. | Exact bytes |
| `0x80051FF0` | [osCartRomInit](../src/main/osCartRomInit.c "[[osCartRomInit]]") | `osCartRomInit` | libultra | Initialises and returns the PI handle for the cartridge ROM. | Its name |
| `0x800522C0` | [osSetThreadPri](../src/main/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x800523A0` | [osPiRawStartDma](../src/main/osPiRawStartDma.c "[[osPiRawStartDma]]") | `osPiRawStartDma` | libultra | Starts a cartridge DMA directly in the given direction, without the PI manager. | Its name |
| `0x80052480` | `osEPiRawStartDma` | `osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA through the given handle directly, setting its domain timings, without the PI manager. | Exact bytes |
| `0x800526B0` | `__osDevMgrMain` | `__osDevMgrMain` | libultra 2.0D | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Exact bytes |
| `0x80052B40` | `func_80052B40` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80052B50` | `__osTimerServicesInit` | `__osTimerServicesInit` | decompals/ultralib e24c836796df | Initialises the timer list and counters at boot. | Exact bytes |
| `0x80052BDC` | `__osTimerInterrupt` | `__osTimerInterrupt` | decompals/ultralib e24c836796df | Handles the timer interrupt: fires expired timers and schedules the next. | Exact bytes |
| `0x80052D54` | `__osSetTimerIntr` | `__osSetTimerIntr` | decompals/ultralib e24c836796df | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x80052DC8` | `__osInsertTimer` | `__osInsertTimer` | decompals/ultralib e24c836796df | Inserts a timer into the timer list sorted by expiry and returns its time. | Exact bytes |
| `0x80052F50` | [\_Putfld](../src/main/_Putfld.c "[[_Putfld]]") | `_Putfld` | libc | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Its name |
| `0x800535C0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80053E34` | [\_\_osPackEepWriteData](../src/main/__osPackEepWriteData.c "[[__osPackEepWriteData]]") | `__osPackEepWriteData` | libultra | Builds the joybus command block to write an EEPROM block. | Its name |
| `0x80053F40` | `__osEepStatus` | `__osEepStatus` | decompals/ultralib e24c836796df | Queries the EEPROM's presence and type through the joybus. | Exact bytes |
| `0x80054160` | `osSetTimer` | `osSetTimer` | decompals/ultralib e24c836796df | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x80054554` | [\_\_osPackEepReadData](../src/main/__osPackEepReadData.c "[[__osPackEepReadData]]") | `__osPackEepReadData` | libultra | Builds the joybus command block to read an EEPROM block. | Its name |
| `0x80054660` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x800546BC` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x80054724` | `__osRepairPackId` | `__osRepairPackId` | decompals/ultralib e24c836796df | Rewrites a damaged Controller Pak ID block. | Exact bytes |
| `0x80054B3C` | `__osCheckPackId` | `__osCheckPackId` | decompals/ultralib e24c836796df | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Exact bytes |
| `0x80054F30` | `__osCheckId` | `__osCheckId` | decompals/ultralib e24c836796df | Verifies a Controller Pak's ID block and its backup copies. | Exact bytes |
| `0x8005502C` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x8005534C` | `__osPfsSelectBank` | `__osPfsSelectBank` | decompals/ultralib e24c836796df | Selects a Controller Pak memory bank. | Exact bytes |
| `0x800553C0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x800555DC` | [\_\_osPackRamReadData](../src/main/__osPackRamReadData.c "[[__osPackRamReadData]]") | `__osPackRamReadData` | libultra | Builds the joybus command block to read Controller Pak memory. | Its name |
| `0x80055750` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80055954` | [\_\_osPackRamWriteData](../src/main/__osPackRamWriteData.c "[[__osPackRamWriteData]]") | `__osPackRamWriteData` | libultra | Builds the joybus command block to write Controller Pak memory. | Its name |
| `0x80055AD0` | `osPfsIsPlug` | `osPfsIsPlug` | decompals/ultralib e24c836796df | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x80055C70` | [\_\_osPfsRequestData](../src/main/__osPfsRequestData.c "[[__osPfsRequestData]]") | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80055E40` | [\_\_osSiRawStartDma](../src/main/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x80055EF0` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80055FA0` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x80056070` | `__osViInit` | `__osViInit` | libultra 2.0D | Initialises the video interface's contexts and default mode. | Exact bytes |
| `0x80056560` | `func_80056560` | `bcopy` | libultra handwritten assembly |  | Exact bytes |
| `0x800568B0` | [\_\_osSpRawStartDma](../src/main/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80056940` | `func_80056940` | `__osSpDeviceBusy` | libultra C library |  | Exact bytes |
| `0x80056970` | [guMtxF2L](../src/main/guMtxF2L.c "[[guMtxF2L]]") | `guMtxF2L` | libultra | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Its name |
| `0x80056A70` | [guMtxIdentF](../src/main/guMtxIdentF.c "[[guMtxIdentF]]") | `guMtxIdentF` | libultra | Sets a floating-point matrix to the identity. | Its name |
| `0x80056AF8` | [guMtxIdent](../src/main/guMtxIdent.c "[[guMtxIdent]]") | `guMtxIdent` | libultra | Sets a fixed-point matrix to the identity. | Its name |
| `0x80056B28` | [guMtxL2F](../src/main/guMtxL2F.c "[[guMtxL2F]]") | `guMtxL2F` | libultra | Converts a fixed-point Mtx to a floating-point matrix. | Its name |
| `0x80056BE0` | `func_80056BE0` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x80056CA0` | `guNormalize` | `guNormalize` | decompals/ultralib e24c836796df | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x80056D30` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80056DD0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x80056F50` | `osJamMesg` | `osJamMesg` | decompals/ultralib e24c836796df | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Exact bytes |
| `0x800570A0` | [osPiGetCmdQueue](../src/main/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x800570D0` | [\_\_osPfsGetStatus](../src/main/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x800571E0` | `osPfsChecker` | `osPfsChecker` | decompals/ultralib e24c836796df | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Exact bytes |
| `0x800578A4` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80057A58` | `corrupted` | `corrupted` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80057C50` | `func_80057C50` | `__osAiDeviceBusy` | libultra C library |  | Exact bytes |
| `0x80057C80` | [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80057CC4` | [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80057D18` | [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x80057D6C` | [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80057DF4` | [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80057E9C` | [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80057F40` | `func_80057F40` | `init_lpfilter` | libultra C library |  | Exact bytes |
| `0x80057FE0` | `alFxNew` | `alFxNew` | decompals/ultralib e24c836796df | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x80058420` | `alSynAllocFX` | `alSynAllocFX` | decompals/ultralib e24c836796df | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Exact bytes |
| `0x800584F0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80058610` | `alLoadParam` | `alLoadParam` | decompals/ultralib e24c836796df | Sets a parameter on a sample loader, such as the wavetable or its loop. | Exact bytes |
| `0x800587E4` | `alRaw16Pull` | `alRaw16Pull` | libultra C library | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Exact bytes |
| `0x80058CBC` | `alAdpcmPull` | `alAdpcmPull` | decompals/ultralib e24c836796df | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Exact bytes |
| `0x80059160` | `alResampleParam` | `alResampleParam` | decompals/ultralib e24c836796df | Sets a parameter on a resampler, such as its pitch ratio. | Exact bytes |
| `0x8005924C` | `alResamplePull` | `alResamplePull` | decompals/ultralib e24c836796df | Resampler pull: emits commands to resample a voice to its pitch. | Exact bytes |
| `0x80059460` | [\_ldexpf](../src/main/_ldexpf.c "[[_ldexpf]]") | `_ldexpf` | libc | Multiplies a float by a power of two (ldexp for float). | Its name |
| `0x80059488` | [\_frexpf](../src/main/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x80059574` | `alEnvmixerParam` | `alEnvmixerParam` | libultra C library | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Exact bytes |
| `0x80059B6C` | `alEnvmixerPull` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x8005A0F0` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8005A1D0` | `alSaveParam` | `alSaveParam` | libultra C library | Sets a parameter on the save stage, such as its source or output address. | Exact bytes |
| `0x8005A204` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8005A290` | `func_8005A290` | `__osSiDeviceBusy` | libultra C library |  | Exact bytes |
| `0x8005A2C0` | `__osLeoInterrupt` | `__osLeoInterrupt` | libultra 2.0D | Handles a 64DD interrupt, moving sector data and signalling the driver. | Exact bytes |
| `0x8005AA4C` | [\_\_osLeoResume](../src/main/__osLeoResume.c "[[__osLeoResume]]") | `__osLeoResume` | libultra | Resumes 64DD transfers after an interrupt. | Its name |
| `0x8005AB40` | [osDestroyThread](../src/main/osDestroyThread.c "[[osDestroyThread]]") | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x8005AC40` | [\_\_osResetGlobalIntMask](../src/main/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x8005ACA0` | [osPiRawWriteIo](../src/main/osPiRawWriteIo.c "[[osPiRawWriteIo]]") | `osPiRawWriteIo` | libultra | Writes a 32-bit word to the cartridge bus directly, without the PI manager. | Its name |
| `0x8005AD40` | [\_\_osSetGlobalIntMask](../src/main/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x8005AD90` | `osYieldThread` | `osYieldThread` | decompals/ultralib e24c836796df | Gives up the CPU to other runnable threads of the same priority. | Exact bytes |
| `0x8005ADE0` | `func_8005ADE0` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x8005ADF0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x8005B600` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x8005BB70` | `func_8005BB70` | `_doModFunc` | libultra C library |  | Exact bytes |
| `0x8005BC18` | `_filterBuffer` | `_filterBuffer` | decompals/ultralib e24c836796df | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Exact bytes |
| `0x8005BCD0` | `_saveBuffer` | `_saveBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Exact bytes |
| `0x8005BE58` | `_loadBuffer` | `_loadBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Exact bytes |
| `0x8005BFE4` | `_loadOutputBuffer` | `_loadOutputBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Exact bytes |
| `0x8005C208` | `alFxParamHdl` | `alFxParamHdl` | decompals/ultralib e24c836796df | Sets a parameter of one section of an effects unit, such as a delay or gain. | Exact bytes |
| `0x8005C47C` | `alFxPull` | `alFxPull` | decompals/ultralib e24c836796df | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Exact bytes |
| `0x8005C7C0` | [alCopy](../src/main/alCopy.c "[[alCopy]]") | `alCopy` | naudio | Copies a number of bytes from one buffer to another; a simple audio library helper. | Its name |
| `0x8005C840` | `lldiv` | `lldiv` | decompals/ultralib e24c836796df | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x8005C940` | `func_8005C940` | `ldiv` | libultra C library |  | Exact bytes |
