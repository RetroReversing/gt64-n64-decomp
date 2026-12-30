# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| IDO 5.3 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 1,702: [main](../src/main/main.c "[[main]]"), `func_800004A8`, [gameMainLoop](../progress/src/gameMainLoop.c "[[gameMainLoop]]"), [debugSpriteEditTick](../progress/src/debugSpriteEditTick.c "[[debugSpriteEditTick]]"), [debugTcbViewTick](../progress/src/debugTcbViewTick.c "[[debugTcbViewTick]]"), … | 1,459 |
| IDO 7.1 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 81: `func_80000930`, `func_80001A6C`, `func_8000244C`, [sumActiveSlotIds](../progress/src/sumActiveSlotIds.c "[[sumActiveSlotIds]]"), `func_80002C80`, … | 81 |
| IDO 7.1 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 62: `func_8000391C`, `func_80003A0C`, `func_80004080`, `func_80004FCC`, `func_80044B74`, … | 62 |
| IDO 5.3 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 52: `func_80003760`, `func_8000F22C`, `func_8000F37C`, [setupOpTitleEventTimer](../progress/src/setupOpTitleEventTimer.c "[[setupOpTitleEventTimer]]"), `func_80015698`, … | 52 |
| IDO 5.3 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 22: [audioLoadVoiceEnvelope](../progress/src/audioLoadVoiceEnvelope.c "[[audioLoadVoiceEnvelope]]"), [audioParseRampCmd](../progress/src/audioParseRampCmd.c "[[audioParseRampCmd]]"), [func\_80044B54](../src/main/func_80044B54.c "[[func_80044B54]]"), `func_80044CB0`, `func_80044CF8`, … | 22 |
| IDO 5.3 | `-O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 16: [\_\_osPfsReleasePages](../src/main/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), [\_\_osPfsGetNextPage](../src/main/__osPfsGetNextPage.c "[[__osPfsGetNextPage]]"), `func_8004BF30`, `func_8004BF70`, [\_\_osPackReadData](../src/main/__osPackReadData.c "[[__osPackReadData]]"), … | 16 |
| IDO 7.1 | `-O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 12: [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]"), [\_\_osClearPage](../src/main/__osClearPage.c "[[__osClearPage]]"), [osPfsReadWriteFile](../src/main/osPfsReadWriteFile.c "[[osPfsReadWriteFile]]"), [pfsLoadPackHeader](../progress/src/pfsLoadPackHeader.c "[[pfsLoadPackHeader]]"), [osMotorInit](../src/main/osMotorInit.c "[[osMotorInit]]"), … | 12 |
| IDO 7.1 | `-O1 -G 0 -mips2 -32 -non_shared -Xcpluscomm -Wab,-r4300_mul -DNON_MATCHING` | 11: [osVirtualToPhysical](../src/main/osVirtualToPhysical.c "[[osVirtualToPhysical]]"), [osSiRawReadIo](../src/main/osSiRawReadIo.c "[[osSiRawReadIo]]"), [osSiRawWriteIo](../src/main/osSiRawWriteIo.c "[[osSiRawWriteIo]]"), [osPiRawReadIo](../src/main/osPiRawReadIo.c "[[osPiRawReadIo]]"), [osPiRawStartDma](../src/main/osPiRawStartDma.c "[[osPiRawStartDma]]"), … | 11 |
| IDO 5.3 | `-O3 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 9: [sinRadians](../progress/src/sinRadians.c "[[sinRadians]]"), [\_Putfld](../src/main/_Putfld.c "[[_Putfld]]"), [emitLoadFilterCmds](../src/main/emitLoadFilterCmds.c "[[emitLoadFilterCmds]]"), [envMixerCalcRate](../src/main/envMixerCalcRate.c "[[envMixerCalcRate]]"), [envmixerPullFilter](../src/main/envmixerPullFilter.c "[[envmixerPullFilter]]"), … | 9 |
| IDO 5.3 | `-O1 -mips2 -Wab,-r4300_mul -non_shared -G 0` | 5: [eepromWriteBlocks](../progress/src/eepromWriteBlocks.c "[[eepromWriteBlocks]]"), [osPfsInitPak](../src/main/osPfsInitPak.c "[[osPfsInitPak]]"), [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]"), [aiSetNextBuffer](../src/main/aiSetNextBuffer.c "[[aiSetNextBuffer]]"), [\_\_osPfsGetStatus](../src/main/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | 5 |
| IDO 5.3 | `-O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 4: [osMotorStart](../src/main/osMotorStart.c "[[osMotorStart]]"), [startDevMgrThread](../progress/src/startDevMgrThread.c "[[startDevMgrThread]]"), [osEepromReadBlock](../progress/src/osEepromReadBlock.c "[[osEepromReadBlock]]"), [osViSwapContext](../progress/src/osViSwapContext.c "[[osViSwapContext]]") | 4 |
| IDO 7.1 | `-O2 -G 0 -mips3 -32 -non_shared -Xcpluscomm -Wab,-r4300_mul -DNON_MATCHING` | 3: `func_80048A9C`, [\_\_ull\_div](../src/main/__ull_div.c "[[__ull_div]]"), `func_80048B40` | 3 |
| IDO 7.1 | `-O3 -G 0 -mips2 -32 -non_shared -Xcpluscomm -Wab,-r4300_mul -DNON_MATCHING` | 3: `func_8004C7E4`, [guRotate](../progress/src/guRotate.c "[[guRotate]]"), `func_8004CD4C` | 3 |
| IDO 5.3 | `-O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 2: `func_800373E4`, `func_8003760C` | 2 |
| IDO 7.1 | `-O3 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 2: [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]"), [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | 2 |
| IDO 7.1 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 1: [updateSteerDamping](../progress/src/updateSteerDamping.c "[[updateSteerDamping]]") | 1 |
| IDO 7.1 NCC (C++) | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 1: `func_80046BC8` | 1 |
| IDO 5.3 | `-O1 -mips2 -G 0 -non_shared -Xcpluscomm` | 1: [\_\_osPackEepReadData](../src/main/__osPackEepReadData.c "[[__osPackEepReadData]]") | 1 |
| IDO 7.1 | `-G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -O1 -mips2 -32 -DNON_MATCHING` | 1: [setRspPcIfHalted](../src/main/setRspPcIfHalted.c "[[setRspPcIfHalted]]") | 1 |
| IDO 5.3 | `-G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -O1 -mips2 -32 -DNON_MATCHING` | 1: [\_\_osLeoResume](../src/main/__osLeoResume.c "[[__osLeoResume]]") | 1 |
| IDO 5.3 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -woff 649,838,712` | 1: `func_801A8714` | 1 |
