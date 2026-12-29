# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_D_800DB420` | 132 | 436 bytes | 31 | 674: [func\_80000540](../progress/src/func_80000540.c "[[func_80000540]]"), [func\_80000930](../src/main/func_80000930.c "[[func_80000930]]"), `func_800009DC`, `func_80000E18`, [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]"), … |
| `S_D_8008E7D0` | 78 | 1,004 bytes | 15 | 177: `func_8000BB70`, [func\_8000F8A4](../src/main/func_8000F8A4.c "[[func_8000F8A4]]"), [func\_8000FA24](../src/main/func_8000FA24.c "[[func_8000FA24]]"), [func\_8001008C](../src/main/func_8001008C.c "[[func_8001008C]]"), [func\_80010188](../src/main/func_80010188.c "[[func_80010188]]"), … |
| `S_func_80028604_arg1` | 159 | 1,004 bytes | 0 | 70: `func_80028604`, `func_80028A78`, [func\_80028EDC](../src/main/func_80028EDC.c "[[func_80028EDC]]"), [func\_8002A59C](../src/main/func_8002A59C.c "[[func_8002A59C]]"), [func\_8002D698](../src/main/func_8002D698.c "[[func_8002D698]]"), … |
| `S_D_8015FC30` | 2 | 290 bytes | 0 | 55: [func\_800046C4](../src/main/func_800046C4.c "[[func_800046C4]]"), [func\_8000FA24](../src/main/func_8000FA24.c "[[func_8000FA24]]"), [func\_80010614](../src/main/func_80010614.c "[[func_80010614]]"), [func\_800107C8](../src/main/func_800107C8.c "[[func_800107C8]]"), `func_80012100`, … |
| `S_D_80162758` | 58 | 284 bytes | 0 | 41: `func_8001CFC8`, `func_80025F14`, `func_80026324`, [func\_80026750](../src/main/func_80026750.c "[[func_80026750]]"), `func_80026870`, … |
| `S_func_800448F0_arg0` | 83 | 287 bytes | 0 | 31: [func\_800448F0](../src/main/func_800448F0.c "[[func_800448F0]]"), [func\_80044968](../progress/src/func_80044968.c "[[func_80044968]]"), [func\_80044A74](../progress/src/func_80044A74.c "[[func_80044A74]]"), [func\_80044CF8](../progress/src/func_80044CF8.c "[[func_80044CF8]]"), [func\_800450B8](../src/main/func_800450B8.c "[[func_800450B8]]"), … |
| `S_D_80093850` | 73 | 3,222 bytes | 0 | 30: `func_80006D34`, [func\_80007304](../src/main/func_80007304.c "[[func_80007304]]"), [func\_8000F704](../src/main/func_8000F704.c "[[func_8000F704]]"), [func\_8001059C](../src/main/func_8001059C.c "[[func_8001059C]]"), [func\_800109B8](../src/main/func_800109B8.c "[[func_800109B8]]"), … |
| `S_D_8015FD98` | 11 | 22 bytes | 0 | 26: [func\_80012DF4](../src/main/func_80012DF4.c "[[func_80012DF4]]"), [func\_80012F18](../src/main/func_80012F18.c "[[func_80012F18]]"), [func\_80013110](../src/main/func_80013110.c "[[func_80013110]]"), [func\_8001320C](../src/main/func_8001320C.c "[[func_8001320C]]"), [func\_8001901C](../src/main/func_8001901C.c "[[func_8001901C]]"), … |
| `S_D_8019A0B0` | 13 | 102 bytes | 0 | 23: `osPfsFreeBlocks`, `osPfsNumFiles`, `osPfsFileState`, `osPfsDeleteFile`, [\_\_osPfsReleasePages](../src/main/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), … |
| `S_func_8002CDDC_ret` | 15 | 56 bytes | 0 | 21: `func_800157A8`, `func_8001653C`, `func_8001CFC8`, `func_8001DB58`, `func_800253B4`, … |
| `S_D_80199FF0` | 29 | 122 bytes | 2 | 20: [func\_80041D70](../progress/src/func_80041D70.c "[[func_80041D70]]"), `func_80041FA4`, [func\_800422F8](../src/main/func_800422F8.c "[[func_800422F8]]"), [func\_800423F0](../src/main/func_800423F0.c "[[func_800423F0]]"), `func_80042480`, … |
| `S_D_8019C910` | 19 | 76 bytes | 0 | 18: [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), `_allocatePVoice`, `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, … |
| `S_D_800F5FC8` | 22 | 88 bytes | 0 | 17: `func_80008858`, [func\_8000907C](../src/main/func_8000907C.c "[[func_8000907C]]"), [func\_80009110](../src/main/func_80009110.c "[[func_80009110]]"), [func\_80009174](../src/main/func_80009174.c "[[func_80009174]]"), [func\_800091D8](../progress/src/func_800091D8.c "[[func_800091D8]]"), … |
| `S_D_800DB24D` | 2 | 2 bytes | 0 | 15: [func\_80000540](../progress/src/func_80000540.c "[[func_80000540]]"), [func\_800046C4](../src/main/func_800046C4.c "[[func_800046C4]]"), [func\_80004874](../src/main/func_80004874.c "[[func_80004874]]"), [func\_80004940](../src/main/func_80004940.c "[[func_80004940]]"), [func\_80004A2C](../src/main/func_80004A2C.c "[[func_80004A2C]]"), … |
| `S_D_801608E0` | 2 | 8 bytes | 0 | 14: `func_80012B78`, [func\_80012DF4](../src/main/func_80012DF4.c "[[func_80012DF4]]"), [func\_80012F18](../src/main/func_80012F18.c "[[func_80012F18]]"), [func\_80013110](../src/main/func_80013110.c "[[func_80013110]]"), [func\_8001320C](../src/main/func_8001320C.c "[[func_8001320C]]"), … |
| `S___osDequeueThread_arg1` | 60 | 432 bytes | 0 | 12: `osStartThread`, `osRecvMesg`, `osSendMesg`, `func_80051520`, `func_80051B4C`, … |
| `S_D_801601F8` | 11 | 300 bytes | 0 | 12: `func_80012100`, [func\_80014E68](../src/main/func_80014E68.c "[[func_80014E68]]"), [func\_8001519C](../progress/src/func_8001519C.c "[[func_8001519C]]"), [func\_80015698](../src/main/func_80015698.c "[[func_80015698]]"), `func_8001728C`, … |
| `S_D_80093660` | 11 | 48 bytes | 0 | 12: [func\_8002E250](../src/main/func_8002E250.c "[[func_8002E250]]"), `func_8002E574`, [func\_8002F81C](../src/main/func_8002F81C.c "[[func_8002F81C]]"), `func_8002FC80`, [func\_800302A4](../progress/src/func_800302A4.c "[[func_800302A4]]"), … |
| `S_D_800F5830` | 22 | 1,072 bytes | 0 | 11: [func\_800087E8](../src/main/func_800087E8.c "[[func_800087E8]]"), `func_80008858`, [func\_80008F10](../src/main/func_80008F10.c "[[func_80008F10]]"), `func_80009370`, [func\_80009D58](../progress/src/func_80009D58.c "[[func_80009D58]]"), … |
| `S_D_800A9C90` | 12 | 52 bytes | 0 | 11: `func_8004B630`, `osViSetYScale`, `osViSetMode`, `osViBlack`, `osViSetEvent`, … |
| `S_D_8019A2E0` | 8 | 24 bytes | 1 | 11: [func\_80043990](../src/main/func_80043990.c "[[func_80043990]]"), [func\_80043BFC](../src/main/func_80043BFC.c "[[func_80043BFC]]"), `func_80043CB4`, `func_80043EBC`, `func_80044018`, … |
| `S_D_800F1410` | 4 | 8 bytes | 0 | 11: [func\_80002518](../src/main/func_80002518.c "[[func_80002518]]"), [func\_80007084](../progress/src/func_80007084.c "[[func_80007084]]"), [func\_800071C8](../src/main/func_800071C8.c "[[func_800071C8]]"), `func_80007F60`, [func\_80010824](../src/main/func_80010824.c "[[func_80010824]]"), … |
| `S_D_800E8888` | 4 | 36 bytes | 0 | 9: [func\_800029F8](../src/main/func_800029F8.c "[[func_800029F8]]"), [func\_80002A48](../src/main/func_80002A48.c "[[func_80002A48]]"), [func\_80002C30](../src/main/func_80002C30.c "[[func_80002C30]]"), [func\_80002C80](../src/main/func_80002C80.c "[[func_80002C80]]"), [func\_80002DB8](../src/main/func_80002DB8.c "[[func_80002DB8]]"), … |
| `S_D_00067828` | 44 | 258 bytes | 2 | 8: `func_80009698`, [func\_8000A280](../src/main/func_8000A280.c "[[func_8000A280]]"), `func_8000A350`, [func\_8000A7DC](../src/main/func_8000A7DC.c "[[func_8000A7DC]]"), `func_8000AA98`, … |
| `S_D_80164DA0` | 33 | 162 bytes | 0 | 8: [func\_80034C74](../src/main/func_80034C74.c "[[func_80034C74]]"), [func\_80034EBC](../src/main/func_80034EBC.c "[[func_80034EBC]]"), [func\_80035174](../src/main/func_80035174.c "[[func_80035174]]"), [func\_8003542C](../src/main/func_8003542C.c "[[func_8003542C]]"), [func\_800355E4](../src/main/func_800355E4.c "[[func_800355E4]]"), … |
| `S_D_800DB250` | 7 | 390 bytes | 0 | 8: [func\_80007470](../src/main/func_80007470.c "[[func_80007470]]"), `func_800076A4`, [func\_80007860](../src/main/func_80007860.c "[[func_80007860]]"), [func\_800078F0](../src/main/func_800078F0.c "[[func_800078F0]]"), [func\_80007944](../src/main/func_80007944.c "[[func_80007944]]"), … |
| `S_D_8008E180` | 26 | 68 bytes | 0 | 7: `func_8000C8F0`, `func_8000CA9C`, `spDraw`, [func\_8004FA40](../src/main/func_8004FA40.c "[[func_8004FA40]]"), [func\_8004FA60](../src/main/func_8004FA60.c "[[func_8004FA60]]"), … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, `alSynStartVoice`, `alSynSetVol`, … |
| `S_D_800E8850` | 2 | 4 bytes | 0 | 7: [func\_80001F44](../src/main/func_80001F44.c "[[func_80001F44]]"), [func\_80002624](../src/main/func_80002624.c "[[func_80002624]]"), `func_8000313C`, [func\_8002CDDC](../src/main/func_8002CDDC.c "[[func_8002CDDC]]"), [func\_8002D110](../src/main/func_8002D110.c "[[func_8002D110]]"), … |
| `S_D_8015FD18` | 2 | 4 bytes | 0 | 7: [func\_80004874](../src/main/func_80004874.c "[[func_80004874]]"), [func\_80004F24](../src/main/func_80004F24.c "[[func_80004F24]]"), `func_80012100`, [func\_8001626C](../src/main/func_8001626C.c "[[func_8001626C]]"), [func\_80017D5C](../src/main/func_80017D5C.c "[[func_80017D5C]]"), … |
| `S_D_800F1450` | 2 | 4 bytes | 0 | 7: `func_800081F0`, [func\_8000FA24](../src/main/func_8000FA24.c "[[func_8000FA24]]"), [func\_80010614](../src/main/func_80010614.c "[[func_80010614]]"), `func_80012100`, `func_80012B78`, … |
| `S_D_80162D88` | 19 | 144 bytes | 0 | 6: [func\_80005F74](../src/main/func_80005F74.c "[[func_80005F74]]"), [func\_80006094](../src/main/func_80006094.c "[[func_80006094]]"), `func_80014EA8`, [func\_8001519C](../progress/src/func_8001519C.c "[[func_8001519C]]"), `func_80019240`, … |
| `S_D_8011A638` | 10 | 60 bytes | 0 | 6: `func_80009370`, `func_80009698`, [func\_80009AA0](../src/main/func_80009AA0.c "[[func_80009AA0]]"), [func\_8000A280](../src/main/func_8000A280.c "[[func_8000A280]]"), `func_8000A350`, … |
| `S_D_80160438` | 6 | 24 bytes | 0 | 6: [func\_80014E68](../src/main/func_80014E68.c "[[func_80014E68]]"), `func_80014EA8`, `func_80019240`, `func_800194EC`, [func\_80019B48](../src/main/func_80019B48.c "[[func_80019B48]]"), … |
| `S_D_800E8858` | 4 | 8 bytes | 0 | 6: [func\_80001C10](../src/main/func_80001C10.c "[[func_80001C10]]"), [func\_80001F44](../src/main/func_80001F44.c "[[func_80001F44]]"), [func\_80002624](../src/main/func_80002624.c "[[func_80002624]]"), `func_8000313C`, [func\_8002CC1C](../src/main/func_8002CC1C.c "[[func_8002CC1C]]"), … |
| `S_D_801652E8` | 4 | 16 bytes | 0 | 6: [func\_80038508](../src/main/func_80038508.c "[[func_80038508]]"), [func\_80038814](../src/main/func_80038814.c "[[func_80038814]]"), `func_80038C00`, `func_80038FC0`, `func_80039510`, … |
| `S_D_8015FD58` | 2 | 8 bytes | 0 | 6: [func\_8000FA24](../src/main/func_8000FA24.c "[[func_8000FA24]]"), [func\_8000FDA0](../src/main/func_8000FDA0.c "[[func_8000FDA0]]"), [func\_8000FF58](../src/main/func_8000FF58.c "[[func_8000FF58]]"), [func\_8001E99C](../src/main/func_8001E99C.c "[[func_8001E99C]]"), [func\_8001EA58](../src/main/func_8001EA58.c "[[func_8001EA58]]"), … |
| `S_D_801A1170` | 20 | 96 bytes | 0 | 5: [osCartRomInit](../src/main/osCartRomInit.c "[[osCartRomInit]]"), [initCartRomHandle](../src/main/initCartRomHandle.c "[[initCartRomHandle]]"), `osEPiRawStartDma`, `__osLeoInterrupt`, [leoSendAsicCommand](../src/main/leoSendAsicCommand.c "[[leoSendAsicCommand]]") |
| `S_D_801652F8` | 8 | 32 bytes | 0 | 5: [func\_80038508](../src/main/func_80038508.c "[[func_80038508]]"), [func\_80038814](../src/main/func_80038814.c "[[func_80038814]]"), `func_80038C00`, `func_80038FC0`, `func_80039510` |
| `S_D_80165348` | 8 | 32 bytes | 0 | 5: [func\_80038508](../src/main/func_80038508.c "[[func_80038508]]"), [func\_80038814](../src/main/func_80038814.c "[[func_80038814]]"), `func_80038C00`, `func_80038FC0`, `func_80039510` |
| `S_D_800F1420` | 7 | 10 bytes | 0 | 5: `func_80008128`, `func_800081F0`, [func\_80012CD8](../src/main/func_80012CD8.c "[[func_80012CD8]]"), [func\_80012D84](../src/main/func_80012D84.c "[[func_80012D84]]"), [func\_80033050](../progress/src/func_80033050.c "[[func_80033050]]") |
| `S_D_8013F628` | 7 | 18 bytes | 0 | 5: `func_8000CA9C`, [func\_8000CD84](../src/main/func_8000CD84.c "[[func_8000CD84]]"), [func\_8000CE80](../src/main/func_8000CE80.c "[[func_8000CE80]]"), [func\_8000CF80](../progress/src/func_8000CF80.c "[[func_8000CF80]]"), [func\_8000D018](../src/main/func_8000D018.c "[[func_8000D018]]") |
| `S___osEepPifRam` | 3 | 14 bytes | 0 | 5: `func_80053C10`, [\_\_osPackEepWriteData](../src/main/__osPackEepWriteData.c "[[__osPackEepWriteData]]"), `__osEepStatus`, [func\_80054300](../progress/src/func_80054300.c "[[func_80054300]]"), [\_\_osPackEepReadData](../src/main/__osPackEepReadData.c "[[__osPackEepReadData]]") |
| `S_D_80165388` | 2 | 8 bytes | 0 | 5: [func\_80038814](../src/main/func_80038814.c "[[func_80038814]]"), `func_80038C00`, `func_80038FC0`, `func_80039510`, [func\_80039AA4](../progress/src/func_80039AA4.c "[[func_80039AA4]]") |
| `S_func_80009698_arg0` | 18 | 120 bytes | 2 | 4: [func\_8000244C](../src/main/func_8000244C.c "[[func_8000244C]]"), `func_80009698`, [func\_80009AA0](../src/main/func_80009AA0.c "[[func_80009AA0]]"), [func\_8000A570](../progress/src/func_8000A570.c "[[func_8000A570]]") |
| `S_D_80110928` | 16 | 7,690 bytes | 0 | 4: `func_80008858`, [func\_80008F10](../src/main/func_80008F10.c "[[func_80008F10]]"), `func_80009370`, `func_8000BB70` |
| `S_D_800A82B0` | 13 | 60 bytes | 0 | 4: `osViSetMode`, `osViSetSpecialFeatures`, `__osViInit`, `func_800561C0` |
| `S_func_8000A280_arg0` | 10 | 44 bytes | 0 | 4: [func\_8000244C](../src/main/func_8000244C.c "[[func_8000244C]]"), [func\_8000A280](../src/main/func_8000A280.c "[[func_8000A280]]"), [func\_80020140](../src/main/func_80020140.c "[[func_80020140]]"), [func\_800201F8](../progress/src/func_800201F8.c "[[func_800201F8]]") |
| `S_func_80050E68_arg0` | 10 | 28 bytes | 0 | 4: [func\_80050E68](../src/main/func_80050E68.c "[[func_80050E68]]"), `__allocParam`, `alSynNew`, `alEnvmixerPull` |
| `S_D_801A10F8` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, `__osInsertTimer`, `osSetTimer` |
| `S_func_800327A0_ret` | 7 | 72 bytes | 0 | 4: [func\_800327A0](../src/main/func_800327A0.c "[[func_800327A0]]"), [func\_80032874](../src/main/func_80032874.c "[[func_80032874]]"), [func\_8003A3FC](../src/main/func_8003A3FC.c "[[func_8003A3FC]]"), [func\_8003CEAC](../src/main/func_8003CEAC.c "[[func_8003CEAC]]") |
| `S__saveBuffer_arg0` | 6 | 37 bytes | 0 | 4: `_saveBuffer`, `_loadBuffer`, `_loadOutputBuffer`, `alFxPull` |
| `S_D_800F13F8` | 5 | 16 bytes | 0 | 4: `func_800009DC`, `func_80001280`, `func_8000270C`, [func\_80033484](../src/main/func_80033484.c "[[func_80033484]]") |
| `S_D_80160950` | 5 | 18 bytes | 0 | 4: [func\_8000A570](../progress/src/func_8000A570.c "[[func_8000A570]]"), [func\_800258A0](../src/main/func_800258A0.c "[[func_800258A0]]"), [func\_800259FC](../src/main/func_800259FC.c "[[func_800259FC]]"), [func\_80025AC8](../src/main/func_80025AC8.c "[[func_80025AC8]]") |
| `S_func_800454E4_arg0` | 5 | 20 bytes | 0 | 4: [func\_80044CF8](../progress/src/func_80044CF8.c "[[func_80044CF8]]"), [func\_800454E4](../progress/src/func_800454E4.c "[[func_800454E4]]"), `func_80045FD8`, [func\_800472B4](../progress/src/func_800472B4.c "[[func_800472B4]]") |
| `S_func_80007944_arg0` | 4 | 14 bytes | 0 | 4: [func\_80007860](../src/main/func_80007860.c "[[func_80007860]]"), [func\_800078F0](../src/main/func_800078F0.c "[[func_800078F0]]"), [func\_80007944](../src/main/func_80007944.c "[[func_80007944]]"), [func\_800079C4](../src/main/func_800079C4.c "[[func_800079C4]]") |
| `S_D_8011A624` | 4 | 4 bytes | 1 | 4: `func_80008858`, `func_80009370`, [func\_80009D58](../progress/src/func_80009D58.c "[[func_80009D58]]"), [func\_800118C0](../src/main/func_800118C0.c "[[func_800118C0]]") |
| `S_D_8010FFD0` | 3 | 12 bytes | 0 | 4: [func\_80009000](../src/main/func_80009000.c "[[func_80009000]]"), [func\_8000903C](../src/main/func_8000903C.c "[[func_8000903C]]"), `func_80009370`, [func\_80009D58](../progress/src/func_80009D58.c "[[func_80009D58]]") |
| `S_D_80092DF0` | 3 | 12 bytes | 0 | 4: `func_800365E0`, `func_80040DBC`, `func_800410CC`, `func_80041524` |
| `S_D_8019E960` | 3 | 12 bytes | 0 | 4: `func_800474F0`, `func_80047D20`, [initAudioDmaList](../src/main/initAudioDmaList.c "[[initAudioDmaList]]"), [func\_80047EFC](../src/main/func_80047EFC.c "[[func_80047EFC]]") |
| `S_func_80025EF0_arg0` | 34 | 168 bytes | 0 | 3: [func\_80025EF0](../src/main/func_80025EF0.c "[[func_80025EF0]]"), `func_80026DEC`, `func_800276E4` |
| `S_func_8003E610_arg2` | 17 | 72 bytes | 0 | 3: `func_8003E610`, `func_8003EE1C`, `func_8003F110` |
| `S_func_8005BB70_arg0` | 11 | 40 bytes | 0 | 3: `func_8005BB70`, `_loadOutputBuffer`, `alFxPull` |
| `S_func_800474F0_arg1` | 7 | 36 bytes | 0 | 3: `func_800474F0`, `alSynNew`, `alFxNew` |
| `S_D_8019E960_4` | 5 | 20 bytes | 0 | 3: `func_800474F0`, `func_80047D20`, [func\_80047EFC](../src/main/func_80047EFC.c "[[func_80047EFC]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: `alAudioFrame`, [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]"), `alSaveParam` |
| `S_D_8015FD68` | 4 | 4 bytes | 0 | 3: [func\_80003DC8](../src/main/func_80003DC8.c "[[func_80003DC8]]"), [func\_800119B4](../src/main/func_800119B4.c "[[func_800119B4]]"), `func_80011D94` |
| `S_D_80162670` | 4 | 4 bytes | 0 | 3: `func_80025D00`, [func\_80029A4C](../src/main/func_80029A4C.c "[[func_80029A4C]]"), `func_8002A158` |
| `S_D_8019C670` | 4 | 20 bytes | 0 | 3: [func\_800451AC](../progress/src/func_800451AC.c "[[func_800451AC]]"), [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), `alAudioFrame` |
| `S___osPfsPifRam` | 3 | 42 bytes | 0 | 3: [\_\_osPackRamReadData](../src/main/__osPackRamReadData.c "[[__osPackRamReadData]]"), [\_\_osPackRamWriteData](../src/main/__osPackRamWriteData.c "[[__osPackRamWriteData]]"), [\_\_osPfsRequestData](../src/main/__osPfsRequestData.c "[[__osPfsRequestData]]") |
| `S_D_800665B4` | 2 | 8 bytes | 0 | 3: `func_8000313C`, [func\_80004430](../src/main/func_80004430.c "[[func_80004430]]"), `func_80005774` |
| `S_D_80110920` | 2 | 8 bytes | 0 | 3: `func_80008858`, [func\_80008F10](../src/main/func_80008F10.c "[[func_80008F10]]"), `func_8000B8F0` |
| `S_D_80165380` | 2 | 8 bytes | 0 | 3: `func_80038C00`, `func_80038FC0`, [func\_80039AA4](../progress/src/func_80039AA4.c "[[func_80039AA4]]") |
| `S___osContPifRam` | 2 | 9 bytes | 0 | 3: [osContStartReadData](../src/main/osContStartReadData.c "[[osContStartReadData]]"), [\_\_osPackReadData](../src/main/__osPackReadData.c "[[__osPackReadData]]"), `__osPackRequestData` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: `osCreateThread`, [osDestroyThread](../src/main/osDestroyThread.c "[[osDestroyThread]]") |
| `S_D_8012AF50` | 16 | 64 bytes | 1 | 2: `func_8000BF0C`, `func_8000BFFC` |
| `S_D_801A1070` | 12 | 64 bytes | 0 | 2: [\_VirtualToPhysicalTask](../src/main/_VirtualToPhysicalTask.c "[[_VirtualToPhysicalTask]]"), `osSpTaskLoad` |
| `S_func_80026324_arg0` | 5 | 88 bytes | 0 | 2: `func_80026324`, `func_80026870` |
| `S_D_800EABA8` | 5 | 15 bytes | 0 | 2: `func_80006D34`, `osPfsFileState` |
| `S_D_800EAB20` | 4 | 16 bytes | 0 | 2: `func_80005CEC`, `func_8000666C` |
| `S_D_800F13A0` | 4 | 6 bytes | 0 | 2: `func_80007F60`, `func_800081F0` |
| `S_D_801A0FF0` | 4 | 72 bytes | 0 | 2: `osSetEventMesg`, [\_\_osLeoResume](../src/main/__osLeoResume.c "[[__osLeoResume]]") |
| `S_D_8019C688` | 4 | 16 bytes | 0 | 2: [func\_800451AC](../progress/src/func_800451AC.c "[[func_800451AC]]"), [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") |
| `S_D_800F1388` | 3 | 4 bytes | 0 | 2: [func\_80008500](../src/main/func_80008500.c "[[func_80008500]]"), `func_80043CB4` |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]"), [func\_800584C0](../src/main/func_800584C0.c "[[func_800584C0]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]"), [func\_8005A0C0](../src/main/func_8005A0C0.c "[[func_8005A0C0]]") |
| `S_D_800E85D8` | 2 | 8 bytes | 0 | 2: [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]"), [func\_8000172C](../src/main/func_8000172C.c "[[func_8000172C]]") |
| `S_D_800F1310` | 2 | 8 bytes | 0 | 2: `func_800076A4`, `func_80007C80` |
| `S_D_800F1438` | 2 | 4 bytes | 0 | 2: `func_80008128`, [func\_80012CD8](../src/main/func_80012CD8.c "[[func_80012CD8]]") |
| `S_D_800F1440` | 2 | 4 bytes | 0 | 2: `func_80008128`, [func\_80012CD8](../src/main/func_80012CD8.c "[[func_80012CD8]]") |
| `S_D_80110918` | 2 | 8 bytes | 0 | 2: `func_80008858`, [func\_80008F10](../src/main/func_80008F10.c "[[func_80008F10]]") |
| `S_D_8019C558` | 2 | 8 bytes | 0 | 2: [func\_80043BFC](../src/main/func_80043BFC.c "[[func_80043BFC]]"), [func\_80044828](../src/main/func_80044828.c "[[func_80044828]]") |
| `S_D_8019C6D8` | 2 | 12 bytes | 0 | 2: `func_800474F0`, [func\_80047B20](../progress/src/func_80047B20.c "[[func_80047B20]]") |
| `S___osSumcalc_arg0` | 2 | 2 bytes | 0 | 2: `__osSumcalc`, `__osPfsRWInode` |
| `S_spDraw_ret` | 82 | 328 bytes | 0 | 1: `spDraw` |
| `S_func_8000640C_arg1` | 41 | 144 bytes | 0 | 1: `func_8000640C` |
| `S_func_8003D600_arg0` | 40 | 168 bytes | 0 | 1: [func\_8003D600](../src/main/func_8003D600.c "[[func_8003D600]]") |
| `S_func_80006160_arg0` | 35 | 140 bytes | 0 | 1: `func_80006160` |
| `S_type3046` | 35 | 976 bytes | 0 | 1: [func\_8003D84C](../src/main/func_8003D84C.c "[[func_8003D84C]]") |
| `S_func_8003542C_arg0` | 33 | 162 bytes | 0 | 1: [func\_8003542C](../src/main/func_8003542C.c "[[func_8003542C]]") |
| `S_func_8003179C_arg2` | 32 | 128 bytes | 0 | 1: [func\_8003179C](../src/main/func_8003179C.c "[[func_8003179C]]") |
| `S_func_80006160_arg1` | 28 | 54 bytes | 0 | 1: `func_80006160` |
| `S_func_8000640C_arg0` | 27 | 54 bytes | 0 | 1: `func_8000640C` |
| `S_func_8000B8F0_arg0` | 25 | 94 bytes | 0 | 1: `func_8000B8F0` |
| `S_func_800471C8_arg0` | 24 | 245 bytes | 0 | 1: `func_800471C8` |
| `S_func_80047B20_arg0` | 21 | 96 bytes | 0 | 1: [func\_80047B20](../progress/src/func_80047B20.c "[[func_80047B20]]") |
| `S_alEnvmixerPull_arg0` | 19 | 68 bytes | 0 | 1: `alEnvmixerPull` |
| `S_func_800305D4_arg1` | 18 | 120 bytes | 0 | 1: `func_800305D4` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_func_800451AC_arg0` | 17 | 68 bytes | 0 | 1: [func\_800451AC](../progress/src/func_800451AC.c "[[func_800451AC]]") |
| `S_guLookAtF_arg0` | 16 | 64 bytes | 0 | 1: `guLookAtF` |
| `S_func_80044D8C_arg0` | 15 | 280 bytes | 0 | 1: [func\_80044D8C](../src/main/func_80044D8C.c "[[func_80044D8C]]") |
| `S_func_80044DF8_arg0` | 15 | 280 bytes | 0 | 1: `func_80044DF8` |
| `S_func_801B3138_arg0` | 14 | 30 bytes | 0 | 1: `func_801B3138` |
| `S_func_80034A7C_arg0` | 13 | 60 bytes | 0 | 1: [func\_80034C74](../src/main/func_80034C74.c "[[func_80034C74]]") |
| `S_func_80034EBC_arg0` | 13 | 60 bytes | 0 | 1: [func\_80034EBC](../src/main/func_80034EBC.c "[[func_80034EBC]]") |
| `S_func_80035174_arg0` | 13 | 60 bytes | 0 | 1: [func\_80035174](../src/main/func_80035174.c "[[func_80035174]]") |
| `S_func_800245E0_arg0` | 12 | 56 bytes | 0 | 1: [func\_800245E0](../src/main/func_800245E0.c "[[func_800245E0]]") |
| `S_guPerspectiveF_arg0` | 12 | 64 bytes | 0 | 1: `guPerspectiveF` |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S_guS2DInitBg_arg0` | 11 | 40 bytes | 0 | 1: `guS2DInitBg` |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S_func_801B63A0_arg0` | 10 | 308 bytes | 0 | 1: `func_801B63A0` |
| `S_func_80008734_arg0` | 9 | 96 bytes | 0 | 1: [func\_80008734](../src/main/func_80008734.c "[[func_80008734]]") |
| `S_func_8000C198_arg0` | 9 | 9 bytes | 0 | 1: [func\_8000C198](../progress/src/func_8000C198.c "[[func_8000C198]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: `guRotateF` |
| `S_guRotateRPYF_arg0` | 9 | 44 bytes | 0 | 1: `guRotateRPYF` |
| `S___osRepairPackId_arg2` | 9 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S_func_80056560_arg0` | 9 | 32 bytes | 0 | 1: `func_80056560` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: `alLoadParam` |
| `S_alAdpcmPull_arg0` | 9 | 72 bytes | 0 | 1: `alAdpcmPull` |
| `S__Litob_arg0` | 9 | 52 bytes | 0 | 1: `_Litob` |
| `S_D_800667F0` | 8 | 32 bytes | 0 | 1: [func\_80003DC8](../src/main/func_80003DC8.c "[[func_80003DC8]]") |
| `S_D_80066894` | 8 | 32 bytes | 0 | 1: [func\_800042E8](../progress/src/func_800042E8.c "[[func_800042E8]]") |
| `S_D_8008EE38` | 8 | 38 bytes | 0 | 1: `func_8001F5C8` |
| `S_D_8008F24C` | 8 | 30 bytes | 0 | 1: `func_80021F84` |
| `S_D_80091AB0` | 8 | 32 bytes | 0 | 1: `func_80025D00` |
| `S_D_80091B10` | 8 | 32 bytes | 0 | 1: `func_800290CC` |
| `S_D_800923D0` | 8 | 32 bytes | 0 | 1: [func\_8002F96C](../src/main/func_8002F96C.c "[[func_8002F96C]]") |
| `S_D_800923F0` | 8 | 32 bytes | 0 | 1: [func\_8002F96C](../src/main/func_8002F96C.c "[[func_8002F96C]]") |
| `S_func_8003179C_arg1` | 8 | 32 bytes | 0 | 1: [func\_8003179C](../src/main/func_8003179C.c "[[func_8003179C]]") |
| `S_func_8003179C_arg0` | 8 | 32 bytes | 0 | 1: [func\_8003179C](../src/main/func_8003179C.c "[[func_8003179C]]") |
| `S_func_80031948_arg2` | 8 | 96 bytes | 0 | 1: [func\_80031948](../src/main/func_80031948.c "[[func_80031948]]") |
| `S_func_80031948_arg1` | 8 | 32 bytes | 0 | 1: [func\_80031948](../src/main/func_80031948.c "[[func_80031948]]") |
| `S_D_80093618` | 8 | 32 bytes | 0 | 1: `func_8003CF70` |
| `S_D_80093638` | 8 | 32 bytes | 0 | 1: `func_8003CF70` |
| `S_func_8003E610_arg1` | 8 | 32 bytes | 0 | 1: `func_8003E610` |
| `S_type3310` | 8 | 24 bytes | 0 | 1: `func_80043EBC` |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: `alRaw16Pull` |
| `S_func_801B4814_arg0` | 8 | 18 bytes | 0 | 1: [func\_801B4814](../src/code_801B4814/func_801B4814.c "[[func_801B4814]]") |
| `S_D_80066784` | 7 | 28 bytes | 0 | 1: `func_800021C0` |
| `S_func_8001DB58_arg0` | 7 | 364 bytes | 0 | 1: `func_8001DB58` |
| `S_D_80092BC0` | 7 | 28 bytes | 0 | 1: `func_80033530` |
| `S_func_80044968_arg1` | 7 | 7 bytes | 0 | 1: [func\_80044968](../progress/src/func_80044968.c "[[func_80044968]]") |
| `S_func_80044F44_arg0` | 7 | 204 bytes | 0 | 1: `func_80044F44` |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: `osPiStartDma` |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S__Ldtob_arg0` | 7 | 40 bytes | 0 | 1: `_Ldtob` |
| `S_func_8000C198_arg1` | 6 | 11 bytes | 0 | 1: [func\_8000C198](../progress/src/func_8000C198.c "[[func_8000C198]]") |
| `S_D_8008DFF0` | 6 | 18 bytes | 0 | 1: `func_8000C8F0` |
| `S_func_8000E04C_arg0` | 6 | 20 bytes | 0 | 1: [func\_8000E04C](../src/main/func_8000E04C.c "[[func_8000E04C]]") |
| `S_func_80033050_arg0` | 6 | 20 bytes | 0 | 1: [func\_80033050](../progress/src/func_80033050.c "[[func_80033050]]") |
| `S_func_800355E4_arg0` | 6 | 24 bytes | 0 | 1: [func\_800355E4](../src/main/func_800355E4.c "[[func_800355E4]]") |
| `S_func_80035684_arg0` | 6 | 56 bytes | 0 | 1: [func\_80035684](../src/main/func_80035684.c "[[func_80035684]]") |
| `S_func_80035724_arg0` | 6 | 88 bytes | 0 | 1: [func\_80035724](../src/main/func_80035724.c "[[func_80035724]]") |
| `S_func_800357C4_arg0` | 6 | 120 bytes | 0 | 1: [func\_800357C4](../src/main/func_800357C4.c "[[func_800357C4]]") |
| `S_func_8003654C_ret` | 6 | 752 bytes | 0 | 1: [func\_8003654C](../src/main/func_8003654C.c "[[func_8003654C]]") |
| `S_func_8003BD2C_arg0` | 6 | 744 bytes | 0 | 1: `func_8003BD2C` |
| `S_type3183` | 6 | 752 bytes | 0 | 1: `func_80040844` |
| `S_type3188` | 6 | 752 bytes | 0 | 1: `func_80040A84` |
| `S_type3191` | 6 | 752 bytes | 0 | 1: [func\_80040C10](../src/main/func_80040C10.c "[[func_80040C10]]") |
| `S_func_80041ACC_arg1` | 6 | 88 bytes | 0 | 1: [func\_80041ACC](../src/main/func_80041ACC.c "[[func_80041ACC]]") |
| `S_func_80041ACC_arg0` | 6 | 88 bytes | 0 | 1: [func\_80041ACC](../src/main/func_80041ACC.c "[[func_80041ACC]]") |
| `S_func_80041B7C_arg0` | 6 | 32 bytes | 0 | 1: [func\_80041B7C](../src/main/func_80041B7C.c "[[func_80041B7C]]") |
| `S_func_80044F44_arg1` | 6 | 6 bytes | 0 | 1: `func_80044F44` |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_D_801A1370` | 6 | 288 bytes | 0 | 1: `func_80051520` |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: `__osPfsRWInode` |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: `alEnvmixerParam` |
| `S_func_8005BB50_arg0` | 6 | 20 bytes | 0 | 1: [func\_8005BB50](../src/main/func_8005BB50.c "[[func_8005BB50]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: `_filterBuffer` |
| `S_D_800E88B0` | 5 | 14 bytes | 0 | 1: `func_8000270C` |
| `S_D_800667DC` | 5 | 18 bytes | 0 | 1: [func\_80003DC8](../src/main/func_80003DC8.c "[[func_80003DC8]]") |
| `S_func_80005F30_arg0` | 5 | 20 bytes | 0 | 1: [func\_80005F30](../src/main/func_80005F30.c "[[func_80005F30]]") |
| `S_func_80006AD0_arg0` | 5 | 32 bytes | 0 | 1: [func\_80006AD0](../src/main/func_80006AD0.c "[[func_80006AD0]]") |
| `S_D_8008F1F8` | 5 | 20 bytes | 0 | 1: `func_80021308` |
| `S_D_80091900` | 5 | 18 bytes | 0 | 1: `func_80025530` |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: `osRecvMesg` |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: `osSendMesg` |
| `S_type4054` | 5 | 16 bytes | 0 | 1: `alSynStartVoice` |
| `S_type4061` | 5 | 20 bytes | 0 | 1: `alSynSetVol` |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: `__osDevMgrMain` |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: `osJamMesg` |
| `S_func_80057F40_arg0` | 5 | 48 bytes | 0 | 1: `func_80057F40` |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: `alLoadParam` |
| `S_alResampleParam_arg0` | 5 | 52 bytes | 0 | 1: `alResampleParam` |
| `S_func_801BF638_arg1` | 5 | 84 bytes | 0 | 1: [func\_801BF638](../src/code_801BF638/func_801BF638.c "[[func_801BF638]]") |
| `S_D_80066500` | 4 | 4 bytes | 0 | 1: `func_8000270C` |
| `S_func_80006A88_arg0` | 4 | 32 bytes | 0 | 1: [func\_80006A88](../src/main/func_80006A88.c "[[func_80006A88]]") |
| `S_func_800206B0_arg0` | 4 | 32 bytes | 0 | 1: [func\_800206B0](../src/main/func_800206B0.c "[[func_800206B0]]") |
| `S_func_8003054C_arg1` | 4 | 48 bytes | 0 | 1: [func\_8003054C](../src/main/func_8003054C.c "[[func_8003054C]]") |
| `S_D_800925C0` | 4 | 88 bytes | 0 | 1: [func\_80031454](../src/main/func_80031454.c "[[func_80031454]]") |
| `S_D_80092640` | 4 | 88 bytes | 0 | 1: [func\_8003156C](../src/main/func_8003156C.c "[[func_8003156C]]") |
| `S_D_800926C0` | 4 | 48 bytes | 0 | 1: [func\_80031684](../src/main/func_80031684.c "[[func_80031684]]") |
| `S_D_80093280` | 4 | 16 bytes | 0 | 1: [func\_800383F0](../src/main/func_800383F0.c "[[func_800383F0]]") |
| `S_func_8003A6D8_arg2` | 4 | 24 bytes | 0 | 1: `func_8003A6D8` |
| `S_func_8003A6D8_arg3` | 4 | 24 bytes | 0 | 1: `func_8003A6D8` |
| `S_func_8003A6D8_arg0` | 4 | 24 bytes | 0 | 1: `func_8003A6D8` |
| `S_func_8003A6D8_arg1` | 4 | 24 bytes | 0 | 1: `func_8003A6D8` |
| `S_func_8003A8B8_arg0` | 4 | 24 bytes | 0 | 1: [func\_8003A8B8](../progress/src/func_8003A8B8.c "[[func_8003A8B8]]") |
| `S_func_8003A8B8_arg1` | 4 | 24 bytes | 0 | 1: [func\_8003A8B8](../progress/src/func_8003A8B8.c "[[func_8003A8B8]]") |
| `S_D_80094E18` | 4 | 4 bytes | 0 | 1: `func_8003FD5C` |
| `S_D_80095840` | 4 | 16 bytes | 0 | 1: [func\_800421E4](../src/main/func_800421E4.c "[[func_800421E4]]") |
| `S_D_800958D0` | 4 | 4 bytes | 0 | 1: `func_80042834` |
| `S_func_80044A74_arg0` | 4 | 192 bytes | 0 | 1: [func\_80044A74](../progress/src/func_80044A74.c "[[func_80044A74]]") |
| `S_func_800450B8_arg0` | 4 | 243 bytes | 0 | 1: [func\_800450B8](../src/main/func_800450B8.c "[[func_800450B8]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: `osContGetReadData` |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") |
| `S_D_800AD680` | 4 | 40 bytes | 0 | 1: [func\_8004FD40](../src/main/func_8004FD40.c "[[func_8004FD40]]") |
| `S_D_800AD6D0` | 4 | 40 bytes | 0 | 1: [func\_8004FF00](../src/main/func_8004FF00.c "[[func_8004FF00]]") |
| `S_type4036` | 4 | 20 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4049` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type4068` | 4 | 16 bytes | 0 | 1: `alSynSetPan` |
| `S_type4073` | 4 | 16 bytes | 0 | 1: `alSynSetPitch` |
| `S___osCheckId_arg0` | 4 | 102 bytes | 0 | 1: `__osCheckId` |
| `S_guMtxIdentF_arg0` | 4 | 16 bytes | 0 | 1: [guMtxIdentF](../src/main/guMtxIdentF.c "[[guMtxIdentF]]") |
| `S_guMtxCatF_arg1` | 4 | 48 bytes | 0 | 1: `guMtxCatF` |
| `S_guMtxCatF_arg0` | 4 | 16 bytes | 0 | 1: `guMtxCatF` |
| `S_type4629` | 4 | 16 bytes | 0 | 1: `_loadOutputBuffer` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S_func_801B3290_arg0` | 4 | 320 bytes | 0 | 1: `func_801B3290` |
| `S_func_801B3F60_arg0` | 4 | 320 bytes | 0 | 1: `func_801B3F60` |
| `S_func_801B6CFC_arg0` | 4 | 4 bytes | 0 | 1: `func_801B6CFC` |
| `S_D_800667D0` | 3 | 12 bytes | 0 | 1: [func\_80003D18](../src/main/func_80003D18.c "[[func_80003D18]]") |
| `S_D_8035F800` | 3 | 4 bytes | 0 | 1: `func_800081F0` |
| `S_D_80066980` | 3 | 12 bytes | 0 | 1: `func_8000C25C` |
| `S_D_800A7F10` | 3 | 8 bytes | 0 | 1: `func_8000C680` |
| `S_type895` | 3 | 108 bytes | 0 | 1: [func\_8000DEA8](../src/main/func_8000DEA8.c "[[func_8000DEA8]]") |
| `S_D_80160858` | 3 | 16 bytes | 0 | 1: `func_800157A8` |
| `S_D_80091BB0` | 3 | 12 bytes | 0 | 1: `func_800294C0` |
| `S_D_80091BF8` | 3 | 12 bytes | 0 | 1: [func\_80029F8C](../src/main/func_80029F8C.c "[[func_80029F8C]]") |
| `S_func_8002DFA8_arg0` | 3 | 968 bytes | 0 | 1: [func\_8002DFA8](../src/main/func_8002DFA8.c "[[func_8002DFA8]]") |
| `S_D_80092D84` | 3 | 12 bytes | 0 | 1: [func\_800358D0](../src/main/func_800358D0.c "[[func_800358D0]]") |
| `S_D_80092D00` | 3 | 12 bytes | 0 | 1: [func\_800358D0](../src/main/func_800358D0.c "[[func_800358D0]]") |
| `S_D_80092D3C` | 3 | 12 bytes | 0 | 1: [func\_800358D0](../src/main/func_800358D0.c "[[func_800358D0]]") |
| `S_type2793` | 3 | 696 bytes | 0 | 1: [func\_800377C0](../src/main/func_800377C0.c "[[func_800377C0]]") |
| `S_D_80093380` | 3 | 12 bytes | 0 | 1: `func_8003BD2C` |
| `S_D_8009360C` | 3 | 10 bytes | 0 | 1: `func_8003CCCC` |
| `S_func_8003EE1C_arg0` | 3 | 12 bytes | 0 | 1: `func_8003EE1C` |
| `S_func_8003F110_arg0` | 3 | 12 bytes | 0 | 1: `func_8003F110` |
| `S_func_8002C930_ret` | 3 | 12 bytes | 0 | 1: `func_8003F110` |
| `S_D_8019A250` | 3 | 36 bytes | 0 | 1: [func\_8004464C](../src/main/func_8004464C.c "[[func_8004464C]]") |
| `S_func_80044B74_arg1` | 3 | 3 bytes | 0 | 1: [func\_80044B74](../src/main/func_80044B74.c "[[func_80044B74]]") |
| `S_func_80044B74_arg0` | 3 | 266 bytes | 0 | 1: [func\_80044B74](../src/main/func_80044B74.c "[[func_80044B74]]") |
| `S_func_80044BCC_arg1` | 3 | 3 bytes | 0 | 1: [func\_80044BCC](../src/main/func_80044BCC.c "[[func_80044BCC]]") |
| `S_func_80044BCC_arg0` | 3 | 266 bytes | 0 | 1: [func\_80044BCC](../src/main/func_80044BCC.c "[[func_80044BCC]]") |
| `S_func_80044E7C_arg1` | 3 | 3 bytes | 0 | 1: [func\_80044E7C](../src/main/func_80044E7C.c "[[func_80044E7C]]") |
| `S_func_80044E7C_arg0` | 3 | 286 bytes | 0 | 1: [func\_80044E7C](../src/main/func_80044E7C.c "[[func_80044E7C]]") |
| `S_func_800474F0_arg3` | 3 | 12 bytes | 0 | 1: `func_800474F0` |
| `S_D_8019C6D8_8` | 3 | 120 bytes | 0 | 1: `func_800474F0` |
| `S__MakeMotorData_arg3` | 3 | 64 bytes | 0 | 1: `_MakeMotorData` |
| `S_func_8004C408_arg1` | 3 | 4 bytes | 0 | 1: [func\_8004C408](../src/main/func_8004C408.c "[[func_8004C408]]") |
| `S_guTranslateF_arg0` | 3 | 60 bytes | 0 | 1: [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: `alHeapDBAlloc` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4037` | 3 | 10 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4044` | 3 | 10 bytes | 0 | 1: `alSynStopVoice` |
| `S_func_80051C4C_arg1` | 3 | 12 bytes | 0 | 1: `func_80051C4C` |
| `S___osEepStatus_arg1` | 3 | 4 bytes | 0 | 1: `__osEepStatus` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: `__osPfsSelectBank` |
| `S_func_80055D6C_arg1` | 3 | 4 bytes | 0 | 1: [func\_80055D6C](../src/main/func_80055D6C.c "[[func_80055D6C]]") |
| `S_corrupted_arg2` | 3 | 258 bytes | 0 | 1: `corrupted` |
| `S_type4470` | 3 | 40 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 3 | 32 bytes | 0 | 1: `alResamplePull` |
| `S__filterBuffer_arg0` | 3 | 48 bytes | 0 | 1: `_filterBuffer` |
| `S_D_800AA340` | 2 | 8 bytes | 0 | 1: `func_800009DC` |
| `S_D_800AA350` | 2 | 10 bytes | 0 | 1: [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]") |
| `S_D_800DB5FE` | 2 | 10 bytes | 0 | 1: [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]") |
| `S_D_800AA35C` | 2 | 10 bytes | 0 | 1: [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]") |
| `S_D_800DB79E` | 2 | 10 bytes | 0 | 1: [func\_80001118](../src/main/func_80001118.c "[[func_80001118]]") |
| `S_D_8006662C` | 2 | 8 bytes | 0 | 1: [func\_80001B00](../src/main/func_80001B00.c "[[func_80001B00]]") |
| `S_D_80066624` | 2 | 8 bytes | 0 | 1: [func\_80001C10](../src/main/func_80001C10.c "[[func_80001C10]]") |
| `S_D_8006669C` | 2 | 8 bytes | 0 | 1: [func\_80001C10](../src/main/func_80001C10.c "[[func_80001C10]]") |
| `S_D_80066554` | 2 | 8 bytes | 0 | 1: `func_8000239C` |
| `S_D_80066594` | 2 | 8 bytes | 0 | 1: `func_8000239C` |
| `S_D_80066514` | 2 | 8 bytes | 0 | 1: `func_8000239C` |
| `S_D_80066810` | 2 | 8 bytes | 0 | 1: [func\_80003DC8](../src/main/func_80003DC8.c "[[func_80003DC8]]") |
| `S_func_80006974_arg0` | 2 | 36 bytes | 0 | 1: [func\_80006974](../src/main/func_80006974.c "[[func_80006974]]") |
| `S_func_800079C4_arg0` | 2 | 8 bytes | 0 | 1: [func\_800079C4](../src/main/func_800079C4.c "[[func_800079C4]]") |
| `S_D_80066924` | 2 | 8 bytes | 0 | 1: [func\_80008734](../src/main/func_80008734.c "[[func_80008734]]") |
| `S_D_800AA4C8` | 2 | 10 bytes | 0 | 1: `func_80008858` |
| `S_D_800F5D64` | 2 | 10 bytes | 0 | 1: `func_80008858` |
| `S_D_800AA5F8` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_D_800AA600` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_D_800AA608` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_D_800AA610` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_D_800AA618` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_D_800AA628` | 2 | 8 bytes | 0 | 1: `func_8000A350` |
| `S_D_800AA630` | 2 | 8 bytes | 0 | 1: `func_8000A350` |
| `S_D_800AA638` | 2 | 8 bytes | 0 | 1: `func_8000A350` |
| `S_D_800AA640` | 2 | 8 bytes | 0 | 1: `func_8000A350` |
| `S_D_800AA648` | 2 | 8 bytes | 0 | 1: `func_8000B8F0` |
| `S_D_800AA650` | 2 | 8 bytes | 0 | 1: `func_8000B8F0` |
| `S_D_8011A618` | 2 | 8 bytes | 0 | 1: [func\_8000C184](../src/main/func_8000C184.c "[[func_8000C184]]") |
| `S_D_800AA658` | 2 | 8 bytes | 0 | 1: `func_8000C25C` |
| `S_D_800AA660` | 2 | 8 bytes | 0 | 1: `func_8000C25C` |
| `S_D_800AA668` | 2 | 8 bytes | 0 | 1: `func_8000C25C` |
| `S_D_800AA670` | 2 | 8 bytes | 0 | 1: `func_8000C25C` |
| `S_D_800A8028` | 2 | 21 bytes | 0 | 1: `func_8000C680` |
| `S_func_8000DDBC_arg0` | 2 | 8 bytes | 0 | 1: [func\_8000DDBC](../src/main/func_8000DDBC.c "[[func_8000DDBC]]") |
| `S_D_8008E744` | 2 | 8 bytes | 0 | 1: `func_8001167C` |
| `S_func_800118C0_arg0` | 2 | 8 bytes | 0 | 1: [func\_800118C0](../src/main/func_800118C0.c "[[func_800118C0]]") |
| `S_D_8008ECF8` | 2 | 8 bytes | 0 | 1: [func\_800118C0](../src/main/func_800118C0.c "[[func_800118C0]]") |
| `S_D_800AAB90` | 2 | 8 bytes | 0 | 1: `func_80012100` |
| `S_D_8008EE20` | 2 | 8 bytes | 0 | 1: `func_80012B78` |
| `S_type1253` | 2 | 248 bytes | 0 | 1: [func\_80015548](../src/main/func_80015548.c "[[func_80015548]]") |
| `S_D_800AABE8` | 2 | 8 bytes | 0 | 1: [func\_80015548](../src/main/func_80015548.c "[[func_80015548]]") |
| `S_D_800AABF0` | 2 | 8 bytes | 0 | 1: [func\_80015548](../src/main/func_80015548.c "[[func_80015548]]") |
| `S_D_800AAC00` | 2 | 8 bytes | 0 | 1: [func\_80015960](../progress/src/func_80015960.c "[[func_80015960]]") |
| `S_D_800AAC08` | 2 | 8 bytes | 0 | 1: [func\_80015960](../progress/src/func_80015960.c "[[func_80015960]]") |
| `S_D_800AAC10` | 2 | 8 bytes | 0 | 1: [func\_80015960](../progress/src/func_80015960.c "[[func_80015960]]") |
| `S_D_800AAC18` | 2 | 8 bytes | 0 | 1: `func_80015DB8` |
| `S_D_800AAC20` | 2 | 8 bytes | 0 | 1: `func_80015DB8` |
| `S_D_800AAC28` | 2 | 8 bytes | 0 | 1: `func_80015DB8` |
| `S_D_800AAC40` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC48` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC50` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC58` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC60` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC68` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC78` | 2 | 8 bytes | 0 | 1: [func\_80016750](../progress/src/func_80016750.c "[[func_80016750]]") |
| `S_D_800AAC90` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AAC98` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACA0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACA8` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACB0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACB8` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACC0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACC8` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACD0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACD8` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACE0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACF0` | 2 | 8 bytes | 0 | 1: `func_80016C6C` |
| `S_D_800AACF8` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_D_800AAD00` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_D_800AAD18` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_func_8001E7A4_ret` | 2 | 248 bytes | 0 | 1: [func\_8001E7A4](../src/main/func_8001E7A4.c "[[func_8001E7A4]]") |
| `S_D_800AAD20` | 2 | 8 bytes | 0 | 1: [func\_8001E7A4](../src/main/func_8001E7A4.c "[[func_8001E7A4]]") |
| `S_D_80160930` | 2 | 8 bytes | 0 | 1: `func_8001F5C8` |
| `S_D_800AAD70` | 2 | 8 bytes | 0 | 1: `func_8001F5C8` |
| `S_type1597` | 2 | 248 bytes | 0 | 1: `func_8001FC68` |
| `S_D_800AAD78` | 2 | 8 bytes | 0 | 1: `func_8001FC68` |
| `S_type1603` | 2 | 248 bytes | 0 | 1: [func\_8001FE34](../src/main/func_8001FE34.c "[[func_8001FE34]]") |
| `S_D_800AAD88` | 2 | 8 bytes | 0 | 1: [func\_8001FE34](../src/main/func_8001FE34.c "[[func_8001FE34]]") |
| `S_D_800AAD98` | 2 | 8 bytes | 0 | 1: `func_80020938` |
| `S_D_800AADA0` | 2 | 8 bytes | 0 | 1: `func_80020938` |
| `S_D_800AADC0` | 2 | 8 bytes | 0 | 1: [func\_80021880](../src/main/func_80021880.c "[[func_80021880]]") |
| `S_D_800AADC8` | 2 | 8 bytes | 0 | 1: [func\_80021E80](../src/main/func_80021E80.c "[[func_80021E80]]") |
| `S_D_8008F27C` | 2 | 8 bytes | 0 | 1: `func_80022174` |
| `S_D_8008F284` | 2 | 8 bytes | 0 | 1: `func_80022174` |
| `S_D_800AADD0` | 2 | 8 bytes | 0 | 1: [func\_800222B0](../src/main/func_800222B0.c "[[func_800222B0]]") |
| `S_D_800AADD8` | 2 | 8 bytes | 0 | 1: [func\_800222B0](../src/main/func_800222B0.c "[[func_800222B0]]") |
| `S_type1717` | 2 | 72 bytes | 0 | 1: `func_80022DCC` |
| `S_D_8008F318` | 2 | 6 bytes | 0 | 1: [func\_800236FC](../progress/src/func_800236FC.c "[[func_800236FC]]") |
| `S_D_800AADE8` | 2 | 8 bytes | 0 | 1: [func\_80023E88](../progress/src/func_80023E88.c "[[func_80023E88]]") |
| `S_D_800AADF0` | 2 | 8 bytes | 0 | 1: [func\_80023E88](../progress/src/func_80023E88.c "[[func_80023E88]]") |
| `S_D_800AADF8` | 2 | 8 bytes | 0 | 1: [func\_80023E88](../progress/src/func_80023E88.c "[[func_80023E88]]") |
| `S_D_800AAE00` | 2 | 8 bytes | 0 | 1: [func\_80023E88](../progress/src/func_80023E88.c "[[func_80023E88]]") |
| `S_D_800AAE08` | 2 | 8 bytes | 0 | 1: [func\_80023E88](../progress/src/func_80023E88.c "[[func_80023E88]]") |
| `S_D_800AAE10` | 2 | 8 bytes | 0 | 1: [func\_800245E0](../src/main/func_800245E0.c "[[func_800245E0]]") |
| `S_type1852` | 2 | 496 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEB0` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEB8` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEC0` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEC8` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAED0` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAED8` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEE0` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEE8` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEF0` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAEF8` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF00` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF08` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF10` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF18` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF20` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_D_800AAF28` | 2 | 8 bytes | 0 | 1: `func_80025F14` |
| `S_type1871` | 2 | 496 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF30` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF38` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF40` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF48` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF50` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF58` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF60` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF68` | 2 | 8 bytes | 0 | 1: `func_80026324` |
| `S_D_800AAF70` | 2 | 8 bytes | 0 | 1: `func_80026324` |

The 400 most used of 806 layouts.

```c
typedef struct S_D_800DB420 {
    /* 0x00 */ s32 unk_00; /* 428 functions */
    /* 0x04 */ struct S_D_800DB420 *unk_04; /* 6 functions */
    /* 0x08 */ struct S_D_800DB420 *unk_08; /* 4 functions */
    /* 0x0C */ struct S_D_8008E7D0 *unk_0C; /* 169 functions */
    /* 0x10 */ s32 unk_10; /* 19 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 6 functions */
    /* 0x1C */ struct S_D_800DB420_1C *unk_1C; /* 182 functions */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 163 functions */
    /* 0x24 */ u8 unk_24[0xA];
    /* 0x2E */ s8 unk_2E; /* 3 functions */
    /* 0x2F */ u8 unk_2F[0x9];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 67 functions */
    /* 0x44 */ f32 unk_44; /* 67 functions */
    /* 0x48 */ f32 unk_48; /* 56 functions */
    /* 0x4C */ f32 unk_4C; /* 56 functions */
    /* 0x50 */ f32 unk_50; /* 65 functions */
    /* 0x54 */ f32 unk_54; /* 65 functions */
    /* 0x58 */ f32 unk_58; /* 21 functions */
    /* 0x5C */ f32 unk_5C; /* 18 functions */
    /* 0x60 */ f32 unk_60; /* 15 functions */
    /* 0x64 */ f32 unk_64; /* 55 functions */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 6 functions */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 29 functions */
    /* 0x76 */ u16 unk_76; /* 49 functions */
    /* 0x78 */ struct S_func_8000DDBC_arg0 *unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 2 functions */
    /* 0x7E */ u8 unk_7E; /* 2 functions */
    /* 0x7F */ u8 unk_7F; /* 1 function */
    /* 0x80 */ u16 unk_80; /* 29 functions; 6 read it as s32; 11 read it as s8 */
    /* 0x82 */ u8 unk_82; /* 24 functions */
    /* 0x83 */ u8 unk_83; /* 9 functions */
    /* 0x84 */ u8 unk_84; /* 34 functions; 10 read it as s32 */
    /* 0x85 */ u8 unk_85; /* 13 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ struct S_D_800DB420_88 *unk_88; /* 22 functions */
    /* 0x8C */ struct S_D_800DB420_88 *unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 5 functions */
    /* 0x94 */ s32 unk_94; /* 5 functions */
    /* 0x98 */ s16 unk_98; /* 4 functions; 1 read it as s32 */
    /* 0x9A */ s16 unk_9A; /* 4 functions */
    /* 0x9C */ s16 unk_9C; /* 4 functions; 1 read it as s32 */
    /* 0x9E */ s16 unk_9E; /* 4 functions */
    /* 0xA0 */ s32 unk_A0; /* 5 functions */
    /* 0xA4 */ s32 unk_A4; /* 6 functions */
    /* 0xA8 */ s16 unk_A8; /* 3 functions; 2 read it as s32 */
    /* 0xAA */ u16 unk_AA; /* 2 functions */
    /* 0xAC */ s16 unk_AC; /* 3 functions; 2 read it as s32 */
    /* 0xAE */ s16 unk_AE; /* 3 functions */
    /* 0xB0 */ s16 unk_B0; /* 5 functions; 2 read it as s32 */
    /* 0xB2 */ u16 unk_B2; /* 2 functions */
    /* 0xB4 */ s16 unk_B4; /* 3 functions; 2 read it as s32 */
    /* 0xB6 */ s16 unk_B6; /* 3 functions */
    /* 0xB8 */ s32 unk_B8; /* 3 functions; 1 read it as s16; also s16 at 0xBA */
    /* 0xBC */ s16 unk_BC; /* 3 functions; 1 read it as s32 */
    /* 0xBE */ s8 unk_BE; /* 2 functions; 1 read it as s16 */
    /* 0xBF */ s8 unk_BF; /* 2 functions */
    /* 0xC0 */ s16 unk_C0; /* 4 functions */
    /* 0xC2 */ s16 unk_C2; /* 4 functions */
    /* 0xC4 */ s16 unk_C4; /* 2 functions */
    /* 0xC6 */ s16 unk_C6; /* 2 functions */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ u8 unk_CC[0x3C];
    /* 0x108 */ s32 unk_108; /* 11 functions */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ u8 unk_118; /* 54 functions */
    /* 0x119 */ u8 unk_119; /* 12 functions */
    /* 0x11A */ u8 unk_11A[0x6];
    /* 0x120 */ struct S_D_8008E7D0 *unk_120; /* 50 functions; 13 read it as f32; 42 read it as s16; 3 read it as s8; also u8 at 0x121; also s16 at 0x122; also u8 at 0x123 */
    /* 0x124 */ f32 unk_124; /* 26 functions; 8 read it as s16; 10 read it as s32; also s16 at 0x126 */
    /* 0x128 */ f32 unk_128; /* 30 functions; 5 read it as s16; also u16 at 0x12A */
    /* 0x12C */ f32 unk_12C; /* 33 functions; 8 read it as s16; also s16 at 0x12E */
    /* 0x130 */ f32 unk_130; /* 32 functions; 5 read it as s16; also u16 at 0x132 */
    /* 0x134 */ f32 unk_134; /* 31 functions; 3 read it as s16; also s16 at 0x136 */
    /* 0x138 */ f32 unk_138; /* 16 functions */
    /* 0x13C */ f32 unk_13C; /* 9 functions */
    /* 0x140 */ f32 unk_140; /* 3 functions; 2 read it as s16; 1 read it as s32 */
    /* 0x144 */ f32 unk_144; /* 3 functions; 1 read it as s16; also s16 at 0x146 */
    /* 0x148 */ struct S_D_8015FDF8 *unk_148; /* 14 functions; 4 read it as f32 */
    /* 0x14C */ f32 unk_14C; /* 16 functions */
    /* 0x150 */ s16 unk_150; /* 36 functions; 7 read it as f32 */
    /* 0x152 */ s16 unk_152; /* 9 functions */
    /* 0x154 */ s16 unk_154; /* 11 functions; 8 read it as f32 */
    /* 0x156 */ s16 unk_156; /* 3 functions */
    /* 0x158 */ s16 unk_158; /* 10 functions; 9 read it as f32 */
    /* 0x15A */ s16 unk_15A; /* 13 functions */
    /* 0x15C */ s16 unk_15C; /* 16 functions; 10 read it as f32 */
    /* 0x15E */ s16 unk_15E; /* 3 functions */
    /* 0x160 */ f32 unk_160; /* 8 functions; 7 read it as s16; 2 read it as s32; also s16 at 0x162; also s8 at 0x163 */
    /* 0x164 */ f32 unk_164; /* 21 functions; 2 read it as s8; also s8 at 0x165; also u8 at 0x166; also u8 at 0x167 */
    /* 0x168 */ f32 unk_168; /* 17 functions; 6 read it as s16; 3 read it as s8; also u16 at 0x16A */
    /* 0x16C */ s16 unk_16C; /* 18 functions; 2 read it as f32 */
    /* 0x16E */ s16 unk_16E; /* 6 functions */
    /* 0x170 */ s32 unk_170; /* 42 functions; 4 read it as s16; also u8 at 0x172 */
    /* 0x174 */ s32 unk_174; /* 11 functions; 8 read it as s8; also s16 at 0x176 */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ s8 unk_180; /* 1 function */
    /* 0x181 */ u8 unk_181[0x3];
    /* 0x184 */ u8 unk_184; /* 2 functions */
    /* 0x185 */ u8 unk_185; /* 2 functions */
    /* 0x186 */ u8 unk_186; /* 2 functions */
    /* 0x187 */ u8 unk_187; /* 2 functions */
    /* 0x188 */ u8 unk_188; /* 2 functions */
    /* 0x189 */ u8 unk_189; /* 2 functions */
    /* 0x18A */ u8 unk_18A; /* 2 functions */
    /* 0x18B */ u8 unk_18B; /* 2 functions */
    /* 0x18C */ u8 unk_18C; /* 2 functions */
    /* 0x18D */ u8 unk_18D; /* 2 functions */
    /* 0x18E */ u8 unk_18E[0xC];
    /* 0x19A */ s16 unk_19A; /* 2 functions */
    /* 0x19C */ struct S_D_8008E7D0 *unk_19C; /* 6 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
    /* 0x1A8 */ u8 unk_1A8[0x8];
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
} S_D_800DB420; /* at least 0x1B4 bytes */
```

```c
typedef struct S_D_8008E7D0 {
    /* 0x00 */ u16 unk_00; /* 11 functions; 2 read it as s32 */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 11 functions */
    /* 0x0C */ struct S_D_8008E7D0 *unk_0C; /* 48 functions; 5 read it as f32 */
    /* 0x10 */ f32 unk_10; /* 8 functions */
    /* 0x14 */ f32 unk_14; /* 14 functions */
    /* 0x18 */ f32 unk_18; /* 19 functions */
    /* 0x1C */ f32 unk_1C; /* 14 functions */
    /* 0x20 */ f32 unk_20; /* 8 functions; 6 read it as s16; also u16 at 0x22 */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ f32 unk_28; /* 8 functions */
    /* 0x2C */ f32 unk_2C; /* 8 functions */
    /* 0x30 */ f32 unk_30; /* 8 functions */
    /* 0x34 */ f32 unk_34; /* 8 functions */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ f32 unk_40; /* 18 functions */
    /* 0x44 */ f32 unk_44; /* 18 functions */
    /* 0x48 */ f32 unk_48; /* 12 functions */
    /* 0x4C */ f32 unk_4C; /* 12 functions */
    /* 0x50 */ f32 unk_50; /* 24 functions */
    /* 0x54 */ f32 unk_54; /* 24 functions; 6 read it as s16; also s16 at 0x56 */
    /* 0x58 */ s16 unk_58; /* 12 functions */
    /* 0x5A */ s16 unk_5A; /* 12 functions */
    /* 0x5C */ s16 unk_5C; /* 12 functions; 1 read it as f32 */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 11 functions */
    /* 0x68 */ u8 unk_68[0xC];
    /* 0x74 */ s16 unk_74; /* 11 functions */
    /* 0x76 */ u8 unk_76[0xA];
    /* 0x80 */ u16 unk_80; /* 9 functions; 2 read it as s32; 1 read it as s8 */
    /* 0x82 */ u8 unk_82; /* 1 function */
    /* 0x83 */ u8 unk_83[0x1];
    /* 0x84 */ u8 unk_84; /* 3 functions; 2 read it as s32 */
    /* 0x85 */ u8 unk_85[0x3];
    /* 0x88 */ struct S_D_800DB420_88 *unk_88; /* 2 functions */
    /* 0x8C */ u8 unk_8C[0x7C];
    /* 0x108 */ s32 unk_108; /* 20 functions */
    /* 0x10C */ f32 unk_10C; /* 8 functions */
    /* 0x110 */ f32 unk_110; /* 8 functions */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ s32 unk_118; /* 2 functions; also u8 at 0x119 */
    /* 0x11C */ struct S_D_800DB420_88 *unk_11C; /* 2 functions */
    /* 0x120 */ s16 unk_120; /* 9 functions; 7 read it as s32; also u8 at 0x121 */
    /* 0x122 */ u8 unk_122; /* 6 functions; 5 read it as s16 */
    /* 0x123 */ u8 unk_123; /* 13 functions */
    /* 0x124 */ f32 unk_124; /* 11 functions; 2 read it as s16 */
    /* 0x128 */ f32 unk_128; /* 6 functions */
    /* 0x12C */ f32 unk_12C; /* 8 functions; 1 read it as s16 */
    /* 0x130 */ u8 unk_130[0x4];
    /* 0x134 */ s16 unk_134; /* 1 function */
    /* 0x136 */ u8 unk_136[0x2];
    /* 0x138 */ f32 unk_138; /* 2 functions */
    /* 0x13C */ u8 unk_13C[0x4];
    /* 0x140 */ s32 unk_140; /* 2 functions */
    /* 0x144 */ u8 unk_144[0x4];
    /* 0x148 */ s32 unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ s16 unk_150; /* 2 functions; 1 read it as f32 */
    /* 0x152 */ u8 unk_152[0x2];
    /* 0x154 */ f32 unk_154; /* 1 function; also s16 at 0x156 */
    /* 0x158 */ f32 unk_158; /* 2 functions; 1 read it as s16; also s16 at 0x15A */
    /* 0x15C */ f32 unk_15C; /* 3 functions */
    /* 0x160 */ f32 unk_160; /* 1 function; 1 read it as s32 */
    /* 0x164 */ struct S_D_8008E7D0_164 *unk_164; /* 1 function; 1 read it as s8; also u8 at 0x165 */
    /* 0x168 */ struct S_D_8008E7D0_168 *unk_168; /* 3 functions; also u16 at 0x16A */
    /* 0x16C */ u8 unk_16C[0x4];
    /* 0x170 */ s32 unk_170; /* 8 functions */
    /* 0x174 */ s32 unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 2 functions */
    /* 0x180 */ u8 unk_180; /* 2 functions */
    /* 0x181 */ u8 unk_181[0x3];
    /* 0x184 */ u8 unk_184; /* 1 function */
    /* 0x185 */ u8 unk_185; /* 2 functions */
    /* 0x186 */ u8 unk_186; /* 1 function */
    /* 0x187 */ u8 unk_187; /* 1 function */
    /* 0x188 */ u8 unk_188; /* 2 functions */
    /* 0x189 */ u8 unk_189; /* 2 functions */
    /* 0x18A */ u8 unk_18A; /* 2 functions */
    /* 0x18B */ u8 unk_18B; /* 2 functions */
    /* 0x18C */ u8 unk_18C; /* 2 functions */
    /* 0x18D */ u8 unk_18D; /* 2 functions */
    /* 0x18E */ u8 unk_18E[0x25A];
    /* 0x3E8 */ s32 unk_3E8; /* 1 function */
} S_D_8008E7D0; /* at least 0x3EC bytes */
```

```c
typedef struct S_func_80028604_arg1 {
    /* 0x00 */ struct S_D_8015FD98 *unk_00; /* 20 functions */
    /* 0x04 */ struct S_D_80093660 *unk_04; /* 13 functions */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ f32 unk_20; /* 5 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x28];
    /* 0x80 */ f32 unk_80; /* 2 functions */
    /* 0x84 */ f32 unk_84; /* 2 functions */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 2 functions */
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ f32 unk_98; /* 3 functions */
    /* 0x9C */ f32 unk_9C; /* 3 functions */
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ f32 unk_A4; /* 2 functions */
    /* 0xA8 */ f32 unk_A8; /* 3 functions */
    /* 0xAC */ f32 unk_AC; /* 3 functions */
    /* 0xB0 */ u8 unk_B0[0x18];
    /* 0xC8 */ f32 unk_C8; /* 5 functions */
    /* 0xCC */ f32 unk_CC; /* 5 functions */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 3 functions */
    /* 0xDC */ f32 unk_DC; /* 3 functions */
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ f32 unk_E4; /* 2 functions */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 7 functions */
    /* 0x104 */ f32 unk_104; /* 7 functions */
    /* 0x108 */ f32 unk_108; /* 7 functions */
    /* 0x10C */ f32 unk_10C; /* 7 functions */
    /* 0x110 */ f32 unk_110; /* 9 functions */
    /* 0x114 */ f32 unk_114; /* 9 functions */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 2 functions */
    /* 0x13C */ f32 unk_13C; /* 2 functions */
    /* 0x140 */ f32 unk_140; /* 3 functions */
    /* 0x144 */ f32 unk_144; /* 3 functions */
    /* 0x148 */ f32 unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ f32 unk_150; /* 3 functions */
    /* 0x154 */ f32 unk_154; /* 3 functions */
    /* 0x158 */ f32 unk_158; /* 12 functions */
    /* 0x15C */ f32 unk_15C; /* 12 functions */
    /* 0x160 */ f32 unk_160; /* 7 functions */
    /* 0x164 */ f32 unk_164; /* 7 functions */
    /* 0x168 */ f32 unk_168; /* 5 functions */
    /* 0x16C */ f32 unk_16C; /* 5 functions */
    /* 0x170 */ f32 unk_170; /* 4 functions */
    /* 0x174 */ f32 unk_174; /* 4 functions */
    /* 0x178 */ s16 unk_178; /* 9 functions; also u8 at 0x179 */
    /* 0x17A */ s16 unk_17A; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x4];
    /* 0x180 */ f32 unk_180; /* 6 functions */
    /* 0x184 */ f32 unk_184; /* 6 functions */
    /* 0x188 */ f32 unk_188; /* 4 functions */
    /* 0x18C */ f32 unk_18C; /* 4 functions */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ f32 unk_198; /* 4 functions */
    /* 0x19C */ f32 unk_19C; /* 4 functions */
    /* 0x1A0 */ f32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ f32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ f32 unk_1A8; /* 2 functions */
    /* 0x1AC */ f32 unk_1AC; /* 3 functions */
    /* 0x1B0 */ f32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ f32 unk_1B4; /* 2 functions */
    /* 0x1B8 */ f32 unk_1B8; /* 2 functions */
    /* 0x1BC */ f32 unk_1BC; /* 2 functions */
    /* 0x1C0 */ f32 unk_1C0; /* 4 functions */
    /* 0x1C4 */ f32 unk_1C4; /* 4 functions */
    /* 0x1C8 */ f32 unk_1C8; /* 4 functions */
    /* 0x1CC */ f32 unk_1CC; /* 4 functions */
    /* 0x1D0 */ f32 unk_1D0; /* 1 function */
    /* 0x1D4 */ f32 unk_1D4; /* 1 function */
    /* 0x1D8 */ f32 unk_1D8; /* 4 functions */
    /* 0x1DC */ f32 unk_1DC; /* 4 functions */
    /* 0x1E0 */ f32 unk_1E0; /* 5 functions */
    /* 0x1E4 */ f32 unk_1E4; /* 5 functions */
    /* 0x1E8 */ f32 unk_1E8; /* 15 functions */
    /* 0x1EC */ f32 unk_1EC; /* 15 functions */
    /* 0x1F0 */ f32 unk_1F0; /* 4 functions */
    /* 0x1F4 */ f32 unk_1F4; /* 4 functions */
    /* 0x1F8 */ f32 unk_1F8; /* 5 functions */
    /* 0x1FC */ f32 unk_1FC; /* 5 functions */
    /* 0x200 */ s16 unk_200; /* 4 functions */
    /* 0x202 */ s16 unk_202; /* 2 functions */
    /* 0x204 */ s16 unk_204; /* 3 functions */
    /* 0x206 */ s16 unk_206; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 5 functions */
    /* 0x20C */ u8 unk_20C[0x4];
    /* 0x210 */ s16 unk_210; /* 1 function */
    /* 0x212 */ s16 unk_212; /* 2 functions */
    /* 0x214 */ u8 unk_214[0x84];
    /* 0x298 */ f32 unk_298; /* 3 functions */
    /* 0x29C */ f32 unk_29C; /* 3 functions */
    /* 0x2A0 */ f32 unk_2A0; /* 3 functions */
    /* 0x2A4 */ f32 unk_2A4; /* 4 functions */
    /* 0x2A8 */ f32 unk_2A8; /* 3 functions */
    /* 0x2AC */ f32 unk_2AC; /* 4 functions */
    /* 0x2B0 */ f32 unk_2B0; /* 3 functions */
    /* 0x2B4 */ f32 unk_2B4; /* 2 functions */
    /* 0x2B8 */ u16 unk_2B8; /* 2 functions */
    /* 0x2BA */ s16 unk_2BA; /* 2 functions */
    /* 0x2BC */ s32 unk_2BC; /* 2 functions */
    /* 0x2C0 */ f32 unk_2C0; /* 3 functions */
    /* 0x2C4 */ f32 unk_2C4; /* 3 functions */
    /* 0x2C8 */ f32 unk_2C8; /* 2 functions */
    /* 0x2CC */ f32 unk_2CC; /* 2 functions */
    /* 0x2D0 */ s32 unk_2D0; /* 5 functions; also s16 at 0x2D2 */
    /* 0x2D4 */ u16 unk_2D4; /* 8 functions */
    /* 0x2D6 */ u8 unk_2D6[0x2];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
    /* 0x2F0 */ u8 unk_2F0[0xA8];
    /* 0x398 */ u16 unk_398; /* 1 function */
    /* 0x39A */ u8 unk_39A[0x2];
    /* 0x39C */ f32 unk_39C; /* 5 functions */
    /* 0x3A0 */ f32 unk_3A0; /* 5 functions */
    /* 0x3A4 */ f32 unk_3A4; /* 5 functions */
    /* 0x3A8 */ f32 unk_3A8; /* 6 functions */
    /* 0x3AC */ u8 unk_3AC[0x4];
    /* 0x3B0 */ u16 unk_3B0; /* 2 functions */
    /* 0x3B2 */ u16 unk_3B2; /* 2 functions */
    /* 0x3B4 */ s16 unk_3B4; /* 2 functions */
    /* 0x3B6 */ u8 unk_3B6[0x2];
    /* 0x3B8 */ f32 unk_3B8; /* 15 functions */
    /* 0x3BC */ f32 unk_3BC; /* 15 functions */
    /* 0x3C0 */ f32 unk_3C0; /* 16 functions */
    /* 0x3C4 */ f32 unk_3C4; /* 16 functions */
    /* 0x3C8 */ f32 unk_3C8; /* 3 functions */
    /* 0x3CC */ f32 unk_3CC; /* 5 functions */
    /* 0x3D0 */ f32 unk_3D0; /* 2 functions */
    /* 0x3D4 */ f32 unk_3D4; /* 2 functions */
    /* 0x3D8 */ struct S_func_80028604_arg1_3D8 *unk_3D8; /* 6 functions */
    /* 0x3DC */ struct S_func_80028604_arg1_3DC *unk_3DC; /* 4 functions */
    /* 0x3E0 */ struct S_func_80028604_arg1_3E0 *unk_3E0; /* 4 functions */
    /* 0x3E4 */ struct S_func_80028604_arg1_3E4 *unk_3E4; /* 4 functions */
    /* 0x3E8 */ struct S_func_800327A0_ret *unk_3E8; /* 5 functions */
} S_func_80028604_arg1; /* at least 0x3EC bytes */
```

```c
typedef struct S_D_8015FC30 {
    /* 0x00 */ s16 unk_00; /* 55 functions */
    /* 0x02 */ u8 unk_02[0x11F];
    /* 0x121 */ u8 unk_121; /* 1 function */
} S_D_8015FC30; /* at least 0x122 bytes */
```

```c
typedef struct S_D_80162758 {
    /* 0x00 */ u8 unk_00; /* 18 functions */
    /* 0x01 */ u8 unk_01; /* 17 functions */
    /* 0x02 */ u8 unk_02; /* 12 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s8 unk_04; /* 3 functions */
    /* 0x05 */ u8 unk_05; /* 5 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ u16 unk_0A; /* 16 functions */
    /* 0x0C */ u16 unk_0C; /* 22 functions */
    /* 0x0E */ s16 unk_0E; /* 13 functions */
    /* 0x10 */ s32 unk_10; /* 14 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 6 functions */
    /* 0x1C */ f32 unk_1C; /* 6 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 6 functions */
    /* 0x4C */ f32 unk_4C; /* 7 functions */
    /* 0x50 */ f32 unk_50; /* 7 functions */
    /* 0x54 */ f32 unk_54; /* 24 functions */
    /* 0x58 */ f32 unk_58; /* 6 functions */
    /* 0x5C */ f32 unk_5C; /* 7 functions */
    /* 0x60 */ f32 unk_60; /* 7 functions */
    /* 0x64 */ f32 unk_64; /* 6 functions */
    /* 0x68 */ f32 unk_68; /* 5 functions */
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 10 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 4 functions */
    /* 0x80 */ struct S_func_80026324_arg0 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xB];
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ s16 unk_B6; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x2C];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0x4];
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
} S_D_80162758; /* at least 0x11C bytes */
```

```c
typedef struct S_func_800448F0_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 11 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 3 functions */
    /* 0x54 */ struct S_func_800454E4_arg0 *unk_54; /* 6 functions */
    /* 0x58 */ struct S_func_800448F0_arg0_5C *unk_58; /* 9 functions */
    /* 0x5C */ struct S_func_800448F0_arg0_5C *unk_5C; /* 2 functions */
    /* 0x60 */ struct S_func_800448F0_arg0_64 *unk_60; /* 4 functions */
    /* 0x64 */ struct S_func_800448F0_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ struct S_func_800448F0_arg0_6C *unk_68; /* 4 functions */
    /* 0x6C */ struct S_func_800448F0_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x3C];
    /* 0xB0 */ s16 unk_B0; /* 4 functions */
    /* 0xB2 */ s16 unk_B2; /* 3 functions */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 2 functions */
    /* 0xB8 */ u16 unk_B8; /* 3 functions */
    /* 0xBA */ u16 unk_BA; /* 2 functions */
    /* 0xBC */ u16 unk_BC; /* 3 functions */
    /* 0xBE */ u16 unk_BE; /* 8 functions */
    /* 0xC0 */ u16 unk_C0; /* 1 function */
    /* 0xC2 */ u16 unk_C2; /* 1 function */
    /* 0xC4 */ u16 unk_C4; /* 1 function */
    /* 0xC6 */ u16 unk_C6; /* 4 functions */
    /* 0xC8 */ u16 unk_C8; /* 1 function */
    /* 0xCA */ u16 unk_CA; /* 1 function */
    /* 0xCC */ u16 unk_CC; /* 2 functions */
    /* 0xCE */ u8 unk_CE[0x14];
    /* 0xE2 */ u8 unk_E2; /* 2 functions */
    /* 0xE3 */ u8 unk_E3; /* 2 functions */
    /* 0xE4 */ u8 unk_E4; /* 3 functions */
    /* 0xE5 */ u8 unk_E5; /* 1 function */
    /* 0xE6 */ u8 unk_E6; /* 1 function */
    /* 0xE7 */ u8 unk_E7; /* 1 function */
    /* 0xE8 */ u8 unk_E8; /* 1 function */
    /* 0xE9 */ u8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA; /* 1 function */
    /* 0xEB */ u8 unk_EB; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x1];
    /* 0xED */ u8 unk_ED; /* 1 function */
    /* 0xEE */ u8 unk_EE; /* 1 function */
    /* 0xEF */ u8 unk_EF; /* 2 functions */
    /* 0xF0 */ u8 unk_F0; /* 2 functions */
    /* 0xF1 */ u8 unk_F1; /* 1 function */
    /* 0xF2 */ u8 unk_F2; /* 2 functions */
    /* 0xF3 */ u8 unk_F3; /* 1 function */
    /* 0xF4 */ u8 unk_F4; /* 4 functions */
    /* 0xF5 */ u8 unk_F5; /* 3 functions */
    /* 0xF6 */ u8 unk_F6; /* 4 functions */
    /* 0xF7 */ u8 unk_F7; /* 2 functions */
    /* 0xF8 */ u8 unk_F8; /* 2 functions */
    /* 0xF9 */ u8 unk_F9; /* 3 functions */
    /* 0xFA */ u8 unk_FA; /* 4 functions */
    /* 0xFB */ u8 unk_FB; /* 3 functions */
    /* 0xFC */ u8 unk_FC; /* 2 functions */
    /* 0xFD */ u8 unk_FD; /* 2 functions */
    /* 0xFE */ u8 unk_FE; /* 2 functions */
    /* 0xFF */ u8 unk_FF; /* 1 function */
    /* 0x100 */ u8 unk_100; /* 2 functions */
    /* 0x101 */ u8 unk_101[0x3];
    /* 0x104 */ s32 unk_104; /* 3 functions */
    /* 0x108 */ u8 unk_108; /* 2 functions */
    /* 0x109 */ u8 unk_109; /* 1 function */
    /* 0x10A */ u8 unk_10A; /* 2 functions */
    /* 0x10B */ u8 unk_10B; /* 2 functions */
    /* 0x10C */ u8 unk_10C; /* 3 functions */
    /* 0x10D */ u8 unk_10D[0xF];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ s8 unk_11D; /* 1 function */
    /* 0x11E */ s8 unk_11E; /* 3 functions */
} S_func_800448F0_arg0; /* at least 0x11F bytes */
```

```c
typedef struct S_D_80093850 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 6 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x12];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x12];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u8 unk_4E[0x12];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x12];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x12];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x12];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE[0x12];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0x282];
    /* 0x348 */ s32 unk_348; /* 1 function */
    /* 0x34C */ s16 unk_34C; /* 1 function */
    /* 0x34E */ s16 unk_34E; /* 1 function */
    /* 0x350 */ u8 unk_350[0x10];
    /* 0x360 */ s32 unk_360; /* 4 functions */
    /* 0x364 */ s16 unk_364; /* 4 functions */
    /* 0x366 */ s16 unk_366; /* 4 functions */
    /* 0x368 */ u8 unk_368[0x10];
    /* 0x378 */ s32 unk_378; /* 1 function */
    /* 0x37C */ s16 unk_37C; /* 1 function */
    /* 0x37E */ s16 unk_37E; /* 1 function */
    /* 0x380 */ u8 unk_380[0x10];
    /* 0x390 */ s32 unk_390; /* 4 functions */
    /* 0x394 */ s16 unk_394; /* 4 functions */
    /* 0x396 */ s16 unk_396; /* 4 functions */
    /* 0x398 */ u8 unk_398[0x568];
    /* 0x900 */ s32 unk_900; /* 1 function */
    /* 0x904 */ s16 unk_904; /* 1 function */
    /* 0x906 */ u8 unk_906[0x12];
    /* 0x918 */ s32 unk_918; /* 1 function */
    /* 0x91C */ s16 unk_91C; /* 1 function */
    /* 0x91E */ u8 unk_91E[0x72];
    /* 0x990 */ s32 unk_990; /* 1 function */
    /* 0x994 */ s16 unk_994; /* 1 function */
    /* 0x996 */ u8 unk_996[0x8A];
    /* 0xA20 */ s32 unk_A20; /* 1 function */
    /* 0xA24 */ s16 unk_A24; /* 1 function */
    /* 0xA26 */ u8 unk_A26[0x12];
    /* 0xA38 */ s32 unk_A38; /* 3 functions */
    /* 0xA3C */ s16 unk_A3C; /* 3 functions */
    /* 0xA3E */ u8 unk_A3E[0x12];
    /* 0xA50 */ s32 unk_A50; /* 3 functions */
    /* 0xA54 */ s16 unk_A54; /* 3 functions */
    /* 0xA56 */ s16 unk_A56; /* 2 functions */
    /* 0xA58 */ u8 unk_A58[0x40];
    /* 0xA98 */ s32 unk_A98; /* 1 function */
    /* 0xA9C */ s16 unk_A9C; /* 1 function */
    /* 0xA9E */ u8 unk_A9E[0x42];
    /* 0xAE0 */ s32 unk_AE0; /* 1 function */
    /* 0xAE4 */ s16 unk_AE4; /* 1 function */
    /* 0xAE6 */ s16 unk_AE6; /* 1 function */
    /* 0xAE8 */ u8 unk_AE8[0x10];
    /* 0xAF8 */ s32 unk_AF8; /* 3 functions */
    /* 0xAFC */ s16 unk_AFC; /* 3 functions */
    /* 0xAFE */ s16 unk_AFE; /* 2 functions */
    /* 0xB00 */ u8 unk_B00[0x10];
    /* 0xB10 */ s32 unk_B10; /* 2 functions */
    /* 0xB14 */ s16 unk_B14; /* 2 functions */
    /* 0xB16 */ u8 unk_B16[0x12];
    /* 0xB28 */ s32 unk_B28; /* 2 functions */
    /* 0xB2C */ s16 unk_B2C; /* 2 functions */
    /* 0xB2E */ u8 unk_B2E[0x72];
    /* 0xBA0 */ s32 unk_BA0; /* 2 functions */
    /* 0xBA4 */ s16 unk_BA4; /* 2 functions */
    /* 0xBA6 */ s16 unk_BA6; /* 2 functions */
    /* 0xBA8 */ u8 unk_BA8[0x10];
    /* 0xBB8 */ s32 unk_BB8; /* 2 functions */
    /* 0xBBC */ s16 unk_BBC; /* 2 functions */
    /* 0xBBE */ s16 unk_BBE; /* 2 functions */
    /* 0xBC0 */ u8 unk_BC0[0x10];
    /* 0xBD0 */ s32 unk_BD0; /* 1 function */
    /* 0xBD4 */ s16 unk_BD4; /* 1 function */
    /* 0xBD6 */ u8 unk_BD6[0x12];
    /* 0xBE8 */ s32 unk_BE8; /* 1 function */
    /* 0xBEC */ s16 unk_BEC; /* 1 function */
    /* 0xBEE */ u8 unk_BEE[0x12];
    /* 0xC00 */ s32 unk_C00; /* 1 function */
    /* 0xC04 */ s16 unk_C04; /* 1 function */
    /* 0xC06 */ u8 unk_C06[0x72];
    /* 0xC78 */ s32 unk_C78; /* 1 function */
    /* 0xC7C */ s16 unk_C7C; /* 1 function */
    /* 0xC7E */ s16 unk_C7E; /* 1 function */
    /* 0xC80 */ u8 unk_C80[0x10];
    /* 0xC90 */ s32 unk_C90; /* 1 function */
    /* 0xC94 */ s16 unk_C94; /* 1 function */
} S_D_80093850; /* at least 0xC96 bytes */
```

```c
typedef struct S_D_8015FD98 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 5 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
    /* 0x0A */ u16 unk_0A; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ u16 unk_12; /* 3 functions */
    /* 0x14 */ u16 unk_14; /* 9 functions */
} S_D_8015FD98; /* at least 0x16 bytes */
```

```c
typedef struct S_D_8019A0B0 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 17 functions */
    /* 0x08 */ s32 unk_08; /* 17 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 8 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 10 functions */
    /* 0x60 */ s32 unk_60; /* 12 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 12 functions */
    /* 0x65 */ u8 unk_65; /* 13 functions */
} S_D_8019A0B0; /* at least 0x66 bytes */
```

```c
typedef struct S_func_8002CDDC_ret {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ struct S_func_8002CDDC_ret_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8002CDDC_ret_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_8002CDDC_ret_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 8 functions */
    /* 0x16 */ u16 unk_16; /* 6 functions */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 3 functions */
    /* 0x1D */ u8 unk_1D; /* 2 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
} S_func_8002CDDC_ret; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80199FF0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA; also u8 at 0xB */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ u32 unk_10; /* 9 functions; 1 read it as s8; also s8 at 0x11; also u16 at 0x12 */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ u32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 7 functions */
    /* 0x32 */ u8 unk_32[0xA];
    /* 0x3C */ s32 unk_3C; /* 1 function; also s16 at 0x3E */
    /* 0x40 */ s32 unk_40; /* 9 functions */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0xA];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 5 functions; also u8 at 0x62 */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ struct S_D_80199FF0_74 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78; /* 2 functions */
    /* 0x79 */ u8 unk_79; /* 2 functions */
} S_D_80199FF0; /* at least 0x7A bytes */
```

```c
typedef struct S_D_8019C910 {
    /* 0x00 */ struct S_D_8019C670 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_func_80050E68_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_8019C910; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800F5FC8 {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_D_00067828 *unk_04; /* 17 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_D_800F5FC8; /* at least 0x58 bytes */
```

```c
typedef struct S_D_800DB24D {
    /* 0x00 */ u8 unk_00; /* 15 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_D_800DB24D; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801608E0 {
    /* 0x00 */ struct S_D_800DB420 *unk_00; /* 14 functions */
    /* 0x04 */ struct S_D_801608E0_4 *unk_04; /* 1 function */
} S_D_801608E0; /* at least 0x8 bytes */
```

```c
typedef struct S___osDequeueThread_arg1 {
    /* 0x00 */ struct S___osDequeueThread_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osDequeueThread_arg1; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_801601F8 {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x100];
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ s32 unk_120; /* 9 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ s32 unk_128; /* 2 functions */
} S_D_801601F8; /* at least 0x12C bytes */
```

```c
typedef struct S_D_80093660 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_80093660; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800F5830 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ struct S_D_800F5FC8 *unk_68; /* 6 functions */
    /* 0x6C */ s32 unk_6C; /* 5 functions */
    /* 0x70 */ struct S_D_800F5830_70 *unk_70; /* 7 functions */
    /* 0x74 */ u16 unk_74; /* 5 functions */
    /* 0x76 */ u8 unk_76[0x34A];
    /* 0x3C0 */ s32 unk_3C0; /* 1 function */
    /* 0x3C4 */ u8 unk_3C4[0x10];
    /* 0x3D4 */ s32 unk_3D4; /* 1 function */
    /* 0x3D8 */ s32 unk_3D8; /* 1 function */
    /* 0x3DC */ u8 unk_3DC[0x4C];
    /* 0x428 */ s32 unk_428; /* 1 function */
    /* 0x42C */ s32 unk_42C; /* 1 function */
} S_D_800F5830; /* at least 0x430 bytes */
```

```c
typedef struct S_D_800A9C90 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ struct S_D_800A82B0 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 1 function */
} S_D_800A9C90; /* at least 0x34 bytes */
```

```c
typedef struct S_D_8019A2E0 {
    /* 0x00 */ u32 unk_00; /* 6 functions; 4 read it as s8; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u16 unk_08; /* 1 function; also u8 at 0x9 */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_8019A2E0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800F1410 {
    /* 0x00 */ u16 unk_00; /* 11 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_D_800F1410; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800E8888 {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_D_800E88B0 *unk_20; /* 1 function */
} S_D_800E8888; /* at least 0x24 bytes */
```

```c
typedef struct S_D_00067828 {
    /* 0x00 */ u16 unk_00; /* 3 functions; 1 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions; also u16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions; also s16 at 0x12 */
    /* 0x14 */ s32 unk_14; /* 1 function; 1 read it as s8; also s8 at 0x15; also s8 at 0x16; also s8 at 0x17 */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0x98];
    /* 0xC8 */ u16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2];
    /* 0xCC */ struct S_D_00067828 *unk_CC; /* 2 functions */
    /* 0xD0 */ struct S_D_00067828_D0 *unk_D0; /* 2 functions */
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ f32 unk_D8; /* 3 functions */
    /* 0xDC */ f32 unk_DC; /* 3 functions */
    /* 0xE0 */ f32 unk_E0; /* 3 functions */
    /* 0xE4 */ f32 unk_E4; /* 3 functions */
    /* 0xE8 */ f32 unk_E8; /* 3 functions */
    /* 0xEC */ f32 unk_EC; /* 3 functions */
    /* 0xF0 */ f32 unk_F0; /* 3 functions */
    /* 0xF4 */ f32 unk_F4; /* 2 functions */
    /* 0xF8 */ s16 unk_F8; /* 2 functions */
    /* 0xFA */ s16 unk_FA; /* 2 functions */
    /* 0xFC */ s16 unk_FC; /* 2 functions */
    /* 0xFE */ s16 unk_FE; /* 2 functions */
    /* 0x100 */ s16 unk_100; /* 2 functions */
} S_D_00067828; /* at least 0x102 bytes */
```

```c
typedef struct S_D_80164DA0 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
    /* 0x10 */ f32 unk_10; /* 5 functions */
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 5 functions */
    /* 0x44 */ f32 unk_44; /* 5 functions */
    /* 0x48 */ f32 unk_48; /* 5 functions */
    /* 0x4C */ f32 unk_4C; /* 5 functions */
    /* 0x50 */ f32 unk_50; /* 5 functions */
    /* 0x54 */ f32 unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 5 functions */
    /* 0x64 */ f32 unk_64; /* 5 functions */
    /* 0x68 */ f32 unk_68; /* 5 functions */
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 5 functions */
    /* 0x74 */ f32 unk_74; /* 5 functions */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x20];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
} S_D_80164DA0; /* at least 0xA2 bytes */
```

```c
typedef struct S_D_800DB250 {
    /* 0x00 */ struct S_func_80007944_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x170];
    /* 0x174 */ s16 unk_174; /* 1 function */
    /* 0x176 */ s16 unk_176; /* 1 function */
    /* 0x178 */ struct S_D_800DB250_178 *unk_178; /* 3 functions */
    /* 0x17C */ struct S_D_800DB250_180 *unk_17C; /* 3 functions */
    /* 0x180 */ struct S_D_800DB250_180 *unk_180; /* 3 functions */
    /* 0x184 */ u16 unk_184; /* 2 functions */
} S_D_800DB250; /* at least 0x186 bytes */
```

```c
typedef struct S_D_8008E180 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19; /* 2 functions */
    /* 0x1A */ u8 unk_1A; /* 2 functions */
    /* 0x1B */ u8 unk_1B; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x3];
    /* 0x34 */ struct S_D_8008E180_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_spDraw_ret *unk_38; /* 2 functions */
    /* 0x3C */ struct S_spDraw_ret *unk_3C; /* 2 functions */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
} S_D_8008E180; /* at least 0x44 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
} S_alSynAllocVoice_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800E8850 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_800E8850; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8015FD18 {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_8015FD18; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800F1450 {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 5 functions */
} S_D_800F1450; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80162D88 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 3 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x14];
    /* 0x8C */ s32 unk_8C; /* 2 functions */
} S_D_80162D88; /* at least 0x90 bytes */
```

```c
typedef struct S_D_8011A638 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_D_8011A638 *unk_10; /* 5 functions */
    /* 0x14 */ struct S_func_80009698_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ struct S_D_8011A638 *unk_38; /* 1 function */
} S_D_8011A638; /* at least 0x3C bytes */
```

```c
typedef struct S_D_80160438 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_D_80160438; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800E8858 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_800E8858; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801652E8 {
    /* 0x00 */ struct S_D_801652E8_0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_D_801652E8_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_D_801652E8_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_801652E8_C *unk_0C; /* 1 function */
} S_D_801652E8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8015FD58 {
    /* 0x00 */ struct S_D_8008E7D0 *unk_00; /* 6 functions */
    /* 0x04 */ struct S_D_8008E7D0 *unk_04; /* 2 functions */
} S_D_8015FD58; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801A1170 {
    /* 0x00 */ struct S_D_801A1170 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_D_801A1170_34 *unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_D_801A1170; /* at least 0x60 bytes */
```

```c
typedef struct S_D_801652F8 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_D_801652F8; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80165348 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_D_80165348; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800F1420 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s8 unk_02; /* 3 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800F1420; /* at least 0xA bytes */
```

```c
typedef struct S_D_8013F628 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ u16 unk_0C; /* 5 functions */
    /* 0x0E */ s16 unk_0E; /* 5 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions; also u8 at 0x11 */
} S_D_8013F628; /* at least 0x12 bytes */
```

```c
typedef struct S___osEepPifRam {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x5];
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x3];
    /* 0x0D */ s8 unk_0D; /* 2 functions */
} S___osEepPifRam; /* at least 0xE bytes */
```

```c
typedef struct S_D_80165388 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
} S_D_80165388; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80009698_arg0 {
    /* 0x00 */ struct S_D_00067828 *unk_00; /* 2 functions; 1 read it as s16; also s16 at 0x2 */
    /* 0x04 */ u8 unk_04; /* 2 functions; 1 read it as s32 */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x34];
    /* 0x70 */ struct S_D_00067828 *unk_70; /* 1 function */
    /* 0x74 */ struct S_func_80009698_arg0_74 *unk_74; /* 1 function */
} S_func_80009698_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_D_80110928 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x13];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x34];
    /* 0x78 */ struct S_D_800DB420_88 *unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x1D88];
    /* 0x1E08 */ s16 unk_1E08; /* 1 function */
} S_D_80110928; /* at least 0x1E0A bytes */
```

```c
typedef struct S_D_800A82B0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_800A82B0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_8000A280_arg0 {
    /* 0x00 */ struct S_func_80009698_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u16 unk_26; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_func_8000A280_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80050E68_arg0 {
    /* 0x00 */ struct S_func_80050E68_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80050E68_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_801A10F8 {
    /* 0x00 */ struct S_D_801A10F8 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_801A10F8 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_D_801A10F8; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800327A0_ret {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_func_800327A0_ret; /* at least 0x48 bytes */
```

```c
typedef struct S__saveBuffer_arg0 {
    /* 0x00 */ struct S__saveBuffer_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_func_8005BB70_arg0 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S__saveBuffer_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_D_800F13F8 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_D_800F13F8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80160950 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 3 functions */
} S_D_80160950; /* at least 0x12 bytes */
```

```c
typedef struct S_func_800454E4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_800454E4_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_800454E4_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_800454E4_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80044968_arg1 *unk_10; /* 3 functions */
} S_func_800454E4_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80007944_arg0 {
    /* 0x00 */ struct S_func_80007944_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_80007944_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
} S_func_80007944_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_D_8011A624 {
    /* 0x00 */ u8 unk_00; /* 3 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
} S_D_8011A624; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8010FFD0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_8010FFD0; /* at least 0xC bytes */
```

```c
typedef struct S_D_80092DF0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_D_80092DF0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8019E960 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_8019E960_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_8019E960_4 *unk_08; /* 2 functions */
} S_D_8019E960; /* at least 0xC bytes */
```

```c
typedef struct S_func_80025EF0_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x7];
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80025EF0_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x8];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
} S_func_80025EF0_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8003E610_arg2 {
    /* 0x00 */ s32 unk_00; /* 3 functions; also u16 at 0x2 */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
} S_func_8003E610_arg2; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8005BB70_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S_func_8005BB70_arg0_24 *unk_24; /* 2 functions */
} S_func_8005BB70_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_800474F0_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_func_800474F0_arg1_20 *unk_20; /* 1 function */
} S_func_800474F0_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8019E960_4 {
    /* 0x00 */ struct S_D_8019E960_4 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_8019E960_4; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8015FD68 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_D_8015FD68; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80162670 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_D_80162670; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8019C670 {
    /* 0x00 */ struct S_D_8019C670 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_8019C670 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_8019C670; /* at least 0x14 bytes */
```

```c
typedef struct S___osPfsPifRam {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x20];
    /* 0x29 */ s8 unk_29; /* 2 functions */
} S___osPfsPifRam; /* at least 0x2A bytes */
```

```c
typedef struct S_D_800665B4 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_800665B4; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80110920 {
    /* 0x00 */ struct S_D_00067828 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_00067828 *unk_04; /* 1 function */
} S_D_80110920; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80165380 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80165380; /* at least 0x8 bytes */
```

```c
typedef struct S___osContPifRam {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 2 functions */
} S___osContPifRam; /* at least 0x9 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_D_8012AF50 {
    /* 0x00 */ struct S_D_8012AF50 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800DB420 *unk_04; /* 2 functions */
    /* 0x08 */ u32 unk_08; /* 1 function; 1 read it as s16 */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8012AF50; /* at least 0x40 bytes */
```

```c
typedef struct S_D_801A1070 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_801A1070; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80026324_arg0 {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
} S_func_80026324_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_D_800EABA8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 2 functions */
} S_D_800EABA8; /* at least 0xF bytes */
```

```c
typedef struct S_D_800EAB20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800EAB20; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800F13A0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 2 functions */
} S_D_800F13A0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_801A0FF0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x38];
    /* 0x40 */ struct S_D_801A0FF0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_D_801A0FF0; /* at least 0x48 bytes */
```

```c
typedef struct S_D_8019C688 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8019C688; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800F1388 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_800F1388; /* at least 0x4 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800E85D8 {
    /* 0x00 */ struct S_D_800DB420 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800DB420 *unk_04; /* 1 function */
} S_D_800E85D8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800F1310 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800F1310; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800F1438 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_800F1438; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800F1440 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_800F1440; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80110918 {
    /* 0x00 */ struct S_D_00067828 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_00067828 *unk_04; /* 1 function */
} S_D_80110918; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8019C558 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_8019C558; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8019C6D8 {
    /* 0x00 */ struct S_alAudioFrame_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_D_8019C6D8_8 *unk_08; /* 1 function */
} S_D_8019C6D8; /* at least 0xC bytes */
```

```c
typedef struct S___osSumcalc_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S___osSumcalc_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_spDraw_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
} S_spDraw_ret; /* at least 0x148 bytes */
```

```c
typedef struct S_func_8000640C_arg1 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s8 unk_32; /* 1 function */
    /* 0x33 */ s8 unk_33; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ s8 unk_41; /* 1 function */
    /* 0x42 */ s8 unk_42; /* 1 function */
    /* 0x43 */ s8 unk_43; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ s8 unk_52; /* 1 function */
    /* 0x53 */ s8 unk_53; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s8 unk_58; /* 1 function */
    /* 0x59 */ s8 unk_59; /* 1 function */
    /* 0x5A */ s8 unk_5A; /* 1 function */
    /* 0x5B */ s8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ s16 unk_8A; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
} S_func_8000640C_arg1; /* at least 0x90 bytes */
```

```c
typedef struct S_func_8003D600_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
} S_func_8003D600_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_80006160_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x28];
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33[0x1];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39; /* 1 function */
    /* 0x3A */ u8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B[0x5];
    /* 0x40 */ u8 unk_40; /* 1 function */
    /* 0x41 */ u8 unk_41; /* 1 function */
    /* 0x42 */ u8 unk_42; /* 1 function */
    /* 0x43 */ u8 unk_43[0x5];
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B[0x5];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52; /* 1 function */
    /* 0x53 */ u8 unk_53[0x5];
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59; /* 1 function */
    /* 0x5A */ u8 unk_5A; /* 1 function */
    /* 0x5B */ u8 unk_5B[0x5];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u16 unk_88; /* 1 function */
    /* 0x8A */ u16 unk_8A; /* 1 function */
} S_func_80006160_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_type3046 {
    /* 0x00 */ struct S_type3049 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x44];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x80];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x38];
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ f32 unk_160; /* 1 function */
    /* 0x164 */ f32 unk_164; /* 1 function */
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ u8 unk_170[0x8];
    /* 0x178 */ s16 unk_178; /* 1 function */
    /* 0x17A */ s16 unk_17A; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x23C];
    /* 0x3B8 */ f32 unk_3B8; /* 1 function */
    /* 0x3BC */ f32 unk_3BC; /* 1 function */
    /* 0x3C0 */ f32 unk_3C0; /* 1 function */
    /* 0x3C4 */ f32 unk_3C4; /* 1 function */
    /* 0x3C8 */ f32 unk_3C8; /* 1 function */
    /* 0x3CC */ f32 unk_3CC; /* 1 function */
} S_type3046; /* at least 0x3D0 bytes */
```

```c
typedef struct S_func_8003542C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x20];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
} S_func_8003542C_arg0; /* at least 0xA2 bytes */
```

```c
typedef struct S_func_8003179C_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
} S_func_8003179C_arg2; /* at least 0x80 bytes */
```

```c
typedef struct S_func_80006160_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function; also s8 at 0x1F */
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ s8 unk_24; /* 1 function */
    /* 0x25 */ s8 unk_25; /* 1 function */
    /* 0x26 */ s8 unk_26; /* 1 function */
    /* 0x27 */ s8 unk_27; /* 1 function */
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ s8 unk_29; /* 1 function */
    /* 0x2A */ s8 unk_2A; /* 1 function */
    /* 0x2B */ s8 unk_2B; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s32 unk_32; /* 1 function */
} S_func_80006160_arg1; /* at least 0x36 bytes */
```

```c
typedef struct S_func_8000640C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25; /* 1 function */
    /* 0x26 */ u8 unk_26; /* 1 function */
    /* 0x27 */ u8 unk_27; /* 1 function */
    /* 0x28 */ u8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29; /* 1 function */
    /* 0x2A */ u8 unk_2A; /* 1 function */
    /* 0x2B */ u8 unk_2B; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ s32 unk_32; /* 1 function */
} S_func_8000640C_arg0; /* at least 0x36 bytes */
```

```c
typedef struct S_func_8000B8F0_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ struct S_D_00067828 *unk_4C; /* 1 function */
    /* 0x50 */ struct S_D_00067828_D0 *unk_50; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s16 unk_5C; /* 1 function */
} S_func_8000B8F0_arg0; /* at least 0x5E bytes */
```

```c
typedef struct S_func_800471C8_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x54];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ s16 unk_B6; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ u8 unk_BE[0xA];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x17];
    /* 0xE3 */ s8 unk_E3; /* 1 function */
    /* 0xE4 */ u8 unk_E4; /* 1 function */
    /* 0xE5 */ u8 unk_E5[0x8];
    /* 0xED */ s8 unk_ED; /* 1 function */
    /* 0xEE */ s8 unk_EE; /* 1 function */
    /* 0xEF */ s8 unk_EF; /* 1 function */
    /* 0xF0 */ s8 unk_F0; /* 1 function */
    /* 0xF1 */ s8 unk_F1; /* 1 function */
    /* 0xF2 */ s8 unk_F2; /* 1 function */
    /* 0xF3 */ u8 unk_F3[0x1];
    /* 0xF4 */ s8 unk_F4; /* 1 function */
} S_func_800471C8_arg0; /* at least 0xF5 bytes */
```

```c
typedef struct S_func_80047B20_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_alAudioFrame_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80047B20_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_func_80050E68_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_func_800305D4_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_func_800305D4_arg1; /* at least 0x78 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_800451AC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80046F78_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_D_800953A8 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_800953F8 *unk_20; /* 1 function */
    /* 0x24 */ struct S_func_800451AC_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800451AC_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_func_800451AC_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_guLookAtF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guLookAtF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80044D8C_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x10];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x10];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x28];
    /* 0xC8 */ u16 unk_C8; /* 1 function */
    /* 0xCA */ u16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x2];
    /* 0xCE */ s16 unk_CE; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x8];
    /* 0xD8 */ s16 unk_D8; /* 1 function */
    /* 0xDA */ u8 unk_DA[0x12];
    /* 0xEC */ u8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x2];
    /* 0xEF */ u8 unk_EF; /* 1 function */
    /* 0xF0 */ u8 unk_F0; /* 1 function */
    /* 0xF1 */ u8 unk_F1[0x1C];
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ u8 unk_10E[0x4];
    /* 0x112 */ s8 unk_112; /* 1 function */
    /* 0x113 */ u8 unk_113[0x4];
    /* 0x117 */ s8 unk_117; /* 1 function */
} S_func_80044D8C_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_func_80044DF8_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x10];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x10];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x28];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x2];
    /* 0xCE */ u16 unk_CE; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x8];
    /* 0xD8 */ u16 unk_D8; /* 1 function */
    /* 0xDA */ u8 unk_DA[0x12];
    /* 0xEC */ u8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x2];
    /* 0xEF */ s8 unk_EF; /* 1 function */
    /* 0xF0 */ s8 unk_F0; /* 1 function */
    /* 0xF1 */ u8 unk_F1[0x1C];
    /* 0x10D */ u8 unk_10D; /* 1 function */
    /* 0x10E */ u8 unk_10E[0x4];
    /* 0x112 */ u8 unk_112; /* 1 function */
    /* 0x113 */ u8 unk_113[0x4];
    /* 0x117 */ u8 unk_117; /* 1 function */
} S_func_80044DF8_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_func_801B3138_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_func_801B3138_arg0; /* at least 0x1E bytes */
```

```c
typedef struct S_func_80034A7C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80034A7C_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80034EBC_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80034EBC_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80035174_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80035174_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_800245E0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_func_800245E0_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_guS2DInitBg_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
} S_guS2DInitBg_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type4471 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type4470 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_func_801B63A0_arg0 {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0xFC];
    /* 0x120 */ u16 unk_120; /* 1 function */
    /* 0x122 */ s16 unk_122; /* 1 function */
    /* 0x124 */ s16 unk_124; /* 1 function */
    /* 0x126 */ s16 unk_126; /* 1 function */
    /* 0x128 */ u8 unk_128[0x2];
    /* 0x12A */ s8 unk_12A; /* 1 function */
    /* 0x12B */ s8 unk_12B; /* 1 function */
    /* 0x12C */ s8 unk_12C; /* 1 function */
    /* 0x12D */ s8 unk_12D; /* 1 function */
    /* 0x12E */ u8 unk_12E[0x2];
    /* 0x130 */ s32 unk_130; /* 1 function */
} S_func_801B63A0_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_func_80008734_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80008734_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_8000C198_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
} S_func_8000C198_arg0; /* at least 0x9 bytes */
```

```c
typedef struct S_guRotateF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_guRotateRPYF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateRPYF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80056560_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_80056560_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S__Litob_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S__Litob_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_D_800667F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_800667F0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80066894 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80066894; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8008EE38 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ u16 unk_24; /* 1 function */
} S_D_8008EE38; /* at least 0x26 bytes */
```

```c
typedef struct S_D_8008F24C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_D_8008F24C; /* at least 0x1E bytes */
```

```c
typedef struct S_D_80091AB0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80091AB0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80091B10 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80091B10; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800923D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_800923D0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800923F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_800923F0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8003179C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_8003179C_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8003179C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8003179C_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80031948_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x18];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_func_80031948_arg2; /* at least 0x60 bytes */
```

```c
typedef struct S_func_80031948_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_80031948_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80093618 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80093618; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80093638 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80093638; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8003E610_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_8003E610_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_type3310 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_type3310; /* at least 0x18 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_801B4814_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_801B4814_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_D_80066784 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_80066784; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8001DB58_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x112];
    /* 0x16A */ u16 unk_16A; /* 1 function */
} S_func_8001DB58_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_D_80092BC0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_D_80092BC0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80044968_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_func_80044968_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80044F44_arg0 {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x58];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
} S_func_80044F44_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S__Ldtob_arg0 {
    /* 0x00 */ f64 unk_00; /* 1 function; also u16 at 0x2; also u16 at 0x4; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__Ldtob_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_8000C198_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_func_8000C198_arg1; /* at least 0xB bytes */
```

```c
typedef struct S_D_8008DFF0 {
    /* 0x00 */ struct S_D_8008DFF0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_D_8008DFF0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8000E04C_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ struct S_D_800DB420_88 *unk_10; /* 1 function */
} S_func_8000E04C_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80033050_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_func_80033050_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_800355E4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_800355E4_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80035684_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_func_80035684_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_func_80035724_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_func_80035724_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_func_800357C4_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_func_800357C4_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_func_8003654C_ret {
    /* 0x00 */ u8 unk_00[0x2D8];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
} S_func_8003654C_ret; /* at least 0x2F0 bytes */
```

```c
typedef struct S_func_8003BD2C_arg0 {
    /* 0x00 */ u8 unk_00[0x2D0];
    /* 0x2D0 */ f32 unk_2D0; /* 1 function */
    /* 0x2D4 */ f32 unk_2D4; /* 1 function */
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
} S_func_8003BD2C_arg0; /* at least 0x2E8 bytes */
```

```c
typedef struct S_type3183 {
    /* 0x00 */ u8 unk_00[0x2D8];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
} S_type3183; /* at least 0x2F0 bytes */
```

```c
typedef struct S_type3188 {
    /* 0x00 */ u8 unk_00[0x2D8];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
} S_type3188; /* at least 0x2F0 bytes */
```

```c
typedef struct S_type3191 {
    /* 0x00 */ u8 unk_00[0x2D8];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
} S_type3191; /* at least 0x2F0 bytes */
```

```c
typedef struct S_func_80041ACC_arg1 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_func_80041ACC_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_func_80041ACC_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_func_80041ACC_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_func_80041B7C_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_80041B7C_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80044F44_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_func_80044F44_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_801A1370 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_801A1370; /* at least 0x120 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ struct S_alEnvmixerParam_arg2 *unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8005BB50_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_8005BB50_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800E88B0 {
    /* 0x00 */ u8 unk_00[0x9];
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_D_800E88B0; /* at least 0xE bytes */
```

```c
typedef struct S_D_800667DC {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_D_800667DC; /* at least 0x12 bytes */
```

```c
typedef struct S_func_80005F30_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_80005F30_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80006AD0_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_80006AD0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8008F1F8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_8008F1F8; /* at least 0x14 bytes */
```

```c
typedef struct S_D_80091900 {
    /* 0x00 */ struct S_D_80091900_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_D_80091900_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_D_80091900; /* at least 0x12 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_type4054 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4054; /* at least 0x10 bytes */
```

```c
typedef struct S_type4061 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4061; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80057F40_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x22];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_80057F40_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_func_801BF638_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4A];
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_func_801BF638_arg1; /* at least 0x54 bytes */
```

```c
typedef struct S_D_80066500 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_80066500; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80006A88_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_80006A88_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800206B0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_800206B0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8003054C_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_func_8003054C_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800925C0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_D_800925C0; /* at least 0x58 bytes */
```

```c
typedef struct S_D_80092640 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_D_80092640; /* at least 0x58 bytes */
```

```c
typedef struct S_D_800926C0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_800926C0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_80093280 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_D_80093280; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8003A6D8_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A6D8_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8003A6D8_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A6D8_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8003A6D8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A6D8_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8003A6D8_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A6D8_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8003A8B8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A8B8_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8003A8B8_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_func_8003A8B8_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80094E18 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_D_80094E18; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80095840 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_800953A8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800953F8 *unk_0C; /* 1 function */
} S_D_80095840; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800958D0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_800958D0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80044A74_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x5C];
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6[0x2];
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x4];
    /* 0xBE */ u16 unk_BE; /* 1 function */
} S_func_80044A74_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_func_800450B8_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xCB];
    /* 0xEF */ u8 unk_EF; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x2];
    /* 0xF2 */ u8 unk_F2; /* 1 function */
} S_func_800450B8_arg0; /* at least 0xF3 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_guScaleF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guScaleF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800AD680 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_D_800AD680; /* at least 0x28 bytes */
```

```c
typedef struct S_D_800AD6D0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_D_800AD6D0; /* at least 0x28 bytes */
```

```c
typedef struct S_type4036 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4036; /* at least 0x14 bytes */
```

```c
typedef struct S_type4049 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4049; /* at least 0x10 bytes */
```

```c
typedef struct S_type4068 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4068; /* at least 0x10 bytes */
```

```c
typedef struct S_type4073 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type4073; /* at least 0x10 bytes */
```

```c
typedef struct S___osCheckId_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x58];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osCheckId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_guMtxIdentF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_guMtxIdentF_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_guMtxCatF_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_guMtxCatF_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_guMtxCatF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_guMtxCatF_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_type4629 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4629; /* at least 0x10 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801B3290_arg0 {
    /* 0x00 */ u8 unk_00[0x120];
    /* 0x120 */ s16 unk_120; /* 1 function */
    /* 0x122 */ u8 unk_122[0x12];
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
} S_func_801B3290_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_func_801B3F60_arg0 {
    /* 0x00 */ u8 unk_00[0x120];
    /* 0x120 */ s16 unk_120; /* 1 function */
    /* 0x122 */ u8 unk_122[0x12];
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
} S_func_801B3F60_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_func_801B6CFC_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_801B6CFC_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800667D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800667D0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8035F800 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_8035F800; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80066980 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80066980; /* at least 0xC bytes */
```

```c
typedef struct S_D_800A7F10 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800A7F10; /* at least 0x8 bytes */
```

```c
typedef struct S_type895 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x20];
    /* 0x68 */ f32 unk_68; /* 1 function */
} S_type895; /* at least 0x6C bytes */
```

```c
typedef struct S_D_80160858 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_D_80160858; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80091BB0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80091BB0; /* at least 0xC bytes */
```

```c
typedef struct S_D_80091BF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80091BF8; /* at least 0xC bytes */
```

```c
typedef struct S_func_8002DFA8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8002DFA8_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x3B8];
    /* 0x3C0 */ f32 unk_3C0; /* 1 function */
    /* 0x3C4 */ f32 unk_3C4; /* 1 function */
} S_func_8002DFA8_arg0; /* at least 0x3C8 bytes */
```

```c
typedef struct S_D_80092D84 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80092D84; /* at least 0xC bytes */
```

```c
typedef struct S_D_80092D00 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80092D00; /* at least 0xC bytes */
```

```c
typedef struct S_D_80092D3C {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80092D3C; /* at least 0xC bytes */
```

```c
typedef struct S_type2793 {
    /* 0x00 */ u8 unk_00[0x2AC];
    /* 0x2AC */ s32 unk_2AC; /* 1 function */
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ f32 unk_2B4; /* 1 function */
} S_type2793; /* at least 0x2B8 bytes */
```

```c
typedef struct S_D_80093380 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80093380; /* at least 0xC bytes */
```

```c
typedef struct S_D_8009360C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
} S_D_8009360C; /* at least 0xA bytes */
```

```c
typedef struct S_func_8003EE1C_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8003EE1C_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8003E610_arg2 *unk_08; /* 1 function */
} S_func_8003EE1C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8003F110_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8002C930_ret *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8003E610_arg2 *unk_08; /* 1 function */
} S_func_8003F110_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8002C930_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8003E610_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8002C930_ret_8 *unk_08; /* 1 function */
} S_func_8002C930_ret; /* at least 0xC bytes */
```

```c
typedef struct S_D_8019A250 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ struct S_D_800E88B0 *unk_20; /* 1 function */
} S_D_8019A250; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80044B74_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_func_80044B74_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80044B74_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xA1];
    /* 0xE9 */ s8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x1F];
    /* 0x109 */ s8 unk_109; /* 1 function */
} S_func_80044B74_arg0; /* at least 0x10A bytes */
```

```c
typedef struct S_func_80044BCC_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_func_80044BCC_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80044BCC_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xA1];
    /* 0xE9 */ s8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x1F];
    /* 0x109 */ s8 unk_109; /* 1 function */
} S_func_80044BCC_arg0; /* at least 0x10A bytes */
```

```c
typedef struct S_func_80044E7C_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_func_80044E7C_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80044E7C_arg0 {
    /* 0x00 */ u8 unk_00[0xEB];
    /* 0xEB */ s8 unk_EB; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x1E];
    /* 0x10A */ s8 unk_10A; /* 1 function */
    /* 0x10B */ u8 unk_10B[0x12];
    /* 0x11D */ s8 unk_11D; /* 1 function */
} S_func_80044E7C_arg0; /* at least 0x11E bytes */
```

```c
typedef struct S_func_800474F0_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800474F0_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_D_8019C6D8_8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x6C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_D_8019C6D8_8 *unk_74; /* 1 function */
} S_D_8019C6D8_8; /* at least 0x78 bytes */
```

```c
typedef struct S__MakeMotorData_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x25];
    /* 0x29 */ s8 unk_29; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x12];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S__MakeMotorData_arg3; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8004C408_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_8004C408_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_guTranslateF_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guTranslateF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type4037 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4037; /* at least 0xA bytes */
```

```c
typedef struct S_type4044 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4044; /* at least 0xA bytes */
```

```c
typedef struct S_func_80051C4C_arg1 {
    /* 0x00 */ struct S_func_80051C4C_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80051C4C_arg0 *unk_08; /* 1 function */
} S_func_80051C4C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S___osEepStatus_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S___osEepStatus_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_func_80055D6C_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_80055D6C_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_corrupted_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_corrupted_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S_type4470 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type4470; /* at least 0x28 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_alResamplePull_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800AA340 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA340; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA350 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_800AA350; /* at least 0xA bytes */
```

```c
typedef struct S_D_800DB5FE {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800DB5FE; /* at least 0xA bytes */
```

```c
typedef struct S_D_800AA35C {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_800AA35C; /* at least 0xA bytes */
```

```c
typedef struct S_D_800DB79E {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800DB79E; /* at least 0xA bytes */
```

```c
typedef struct S_D_8006662C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8006662C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066624 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066624; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8006669C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8006669C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066554 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066554; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066594 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066594; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066514 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066514; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066810 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066810; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80006974_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ struct S_func_80006974_arg0_20 *unk_20; /* 1 function */
} S_func_80006974_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800079C4_arg0 {
    /* 0x00 */ struct S_func_80007944_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80007944_arg0 *unk_04; /* 1 function */
} S_func_800079C4_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066924 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066924; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA4C8 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_800AA4C8; /* at least 0xA bytes */
```

```c
typedef struct S_D_800F5D64 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800F5D64; /* at least 0xA bytes */
```

```c
typedef struct S_D_800AA5F8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA5F8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA600 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA600; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA608 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA608; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA610 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA610; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA618 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA618; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA628 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA628; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA630 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA630; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA638 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA638; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA640 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA640; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA648 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA648; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA650 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA650; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8011A618 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8011A618; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA658 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA658; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA660 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA660; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA668 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA668; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AA670 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AA670; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800A8028 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_D_800A8028; /* at least 0x15 bytes */
```

```c
typedef struct S_func_8000DDBC_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_D_800DB420_88 *unk_04; /* 1 function */
} S_func_8000DDBC_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008E744 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008E744; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800118C0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_func_800118C0_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008ECF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008ECF8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAB90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAB90; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008EE20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008EE20; /* at least 0x8 bytes */
```

```c
typedef struct S_type1253 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1253; /* at least 0xF8 bytes */
```

```c
typedef struct S_D_800AABE8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AABE8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AABF0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AABF0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC00 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC00; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC08 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC08; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC10 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC18 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC18; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC20; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC28 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC28; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC40 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC40; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC48 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC48; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC50 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC50; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC58 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC58; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC60 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC60; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC68 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC68; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC78 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC78; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC90; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAC98 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAC98; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACA0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACA0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACA8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACA8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACB0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACB0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACB8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACB8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACC0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACC0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACC8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACC8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACD0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACD0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACD8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACD8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACE0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACE0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACF0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACF0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AACF8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AACF8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAD00 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD00; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAD18 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD18; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8001E7A4_ret {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_func_8001E7A4_ret; /* at least 0xF8 bytes */
```

```c
typedef struct S_D_800AAD20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD20; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80160930 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_80160930; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAD70 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD70; /* at least 0x8 bytes */
```

```c
typedef struct S_type1597 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1597; /* at least 0xF8 bytes */
```

```c
typedef struct S_D_800AAD78 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD78; /* at least 0x8 bytes */
```

```c
typedef struct S_type1603 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1603; /* at least 0xF8 bytes */
```

```c
typedef struct S_D_800AAD88 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD88; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAD98 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAD98; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADA0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADA0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADC0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADC0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADC8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADC8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008F27C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008F27C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008F284 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008F284; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADD0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADD0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADD8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADD8; /* at least 0x8 bytes */
```

```c
typedef struct S_type1717 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_type1717; /* at least 0x48 bytes */
```

```c
typedef struct S_D_8008F318 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_D_8008F318; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800AADE8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADE8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADF0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADF0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AADF8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AADF8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAE00 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAE00; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAE08 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAE08; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAE10 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAE10; /* at least 0x8 bytes */
```

```c
typedef struct S_type1852 {
    /* 0x00 */ u8 unk_00[0x1E8];
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 1 function */
} S_type1852; /* at least 0x1F0 bytes */
```

```c
typedef struct S_D_800AAEB0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEB0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEB8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEB8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEC0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEC0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEC8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEC8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAED0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAED0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAED8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAED8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEE0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEE0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEE8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEE8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEF0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEF0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAEF8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAEF8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF00 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF00; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF08 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF08; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF10 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF10; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF18 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF18; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF20; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF28 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF28; /* at least 0x8 bytes */
```

```c
typedef struct S_type1871 {
    /* 0x00 */ u8 unk_00[0x1E8];
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 1 function */
} S_type1871; /* at least 0x1F0 bytes */
```

```c
typedef struct S_D_800AAF30 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF30; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF38 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF38; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF40 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF40; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF48 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF48; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF50 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF50; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF58 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF58; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF60 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF60; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF68 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF68; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800AAF70 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_800AAF70; /* at least 0x8 bytes */
```
