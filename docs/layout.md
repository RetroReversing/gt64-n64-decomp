# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 813,264 bytes |  | 1,341: [main](../src/main/main.c "[[main]]"), [func\_800004A8](../src/main/func_800004A8.c "[[func_800004A8]]"), [gameMainLoop](../progress/src/gameMainLoop.c "[[gameMainLoop]]"), [func\_80000930](../src/main/func_80000930.c "[[func_80000930]]"), [debugSpriteEditTick](../progress/src/debugSpriteEditTick.c "[[debugSpriteEditTick]]"), … | 1,121 |
| `code_801A2520` | `0x000C7920` | `0x801A2520` | 240 bytes | `runtime_overlap_000C7350` | 1: [stepMenuCursorHorizontal](../progress/src/stepMenuCursorHorizontal.c "[[stepMenuCursorHorizontal]]") | 1 |
| `code_801A2610` | `0x000C7A10` | `0x801A2610` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801A2610](../src/code_801A2610/func_801A2610.c "[[func_801A2610]]") | 1 |
| `code_801A263C` | `0x000C7A3C` | `0x801A263C` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801A263C](../src/code_801A263C/func_801A263C.c "[[func_801A263C]]") | 1 |
| `code_801A2668` | `0x000C7A68` | `0x801A2668` | 248 bytes | `runtime_overlap_000C7350` | 1: [navigateMenuCursor](../progress/src/navigateMenuCursor.c "[[navigateMenuCursor]]") | 1 |
| `code_801A2760` | `0x000C7B60` | `0x801A2760` | 44 bytes | `runtime_overlap_000C7350` | 1: [moveMenuCursor](../progress/src/moveMenuCursor.c "[[moveMenuCursor]]") | 1 |
| `code_801A278C` | `0x000C7B8C` | `0x801A278C` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801A278C](../src/code_801A278C/func_801A278C.c "[[func_801A278C]]") | 1 |
| `code_801A27B8` | `0x000C7BB8` | `0x801A27B8` | 108 bytes | `runtime_overlap_000C7350` | 1: [pollEventMenuInput](../progress/src/pollEventMenuInput.c "[[pollEventMenuInput]]") | 1 |
| `code_801A2824` | `0x000C7C24` | `0x801A2824` | 40 bytes | `runtime_overlap_000C7350` | 1: [onEventMenuCloseTimer](../progress/src/onEventMenuCloseTimer.c "[[onEventMenuCloseTimer]]") | 1 |
| `code_801A284C` | `0x000C7C4C` | `0x801A284C` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A284C](../src/code_801A284C/func_801A284C.c "[[func_801A284C]]") | 1 |
| `code_801A28E0` | `0x000C7CE0` | `0x801A28E0` | 624 bytes | `runtime_overlap_000C7350` | 1: [tickEventTransition](../progress/src/tickEventTransition.c "[[tickEventTransition]]") | 1 |
| `code_801A2B50` | `0x000C7F50` | `0x801A2B50` | 56 bytes | `runtime_overlap_000C7350` | 1: [startEventTimerEntryWait](../progress/src/startEventTimerEntryWait.c "[[startEventTimerEntryWait]]") | 1 |
| `code_801A2B88` | `0x000C7F88` | `0x801A2B88` | 456 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerSession](../progress/src/initEventTimerSession.c "[[initEventTimerSession]]") | 1 |
| `code_801A2D50` | `0x000C8150` | `0x801A2D50` | 208 bytes | `runtime_overlap_000C7350` | 1: [eventTimerBeginMainSequence](../progress/src/eventTimerBeginMainSequence.c "[[eventTimerBeginMainSequence]]") | 1 |
| `code_801A2E20` | `0x000C8220` | `0x801A2E20` | 220 bytes | `runtime_overlap_000C7350` | 1: [startEventTimerSequence](../progress/src/startEventTimerSequence.c "[[startEventTimerSequence]]") | 1 |
| `code_801A2EFC` | `0x000C82FC` | `0x801A2EFC` | 48 bytes | `runtime_overlap_000C7350` | 1: [eventTimerWaitForFade](../progress/src/eventTimerWaitForFade.c "[[eventTimerWaitForFade]]") | 1 |
| `code_801A2F2C` | `0x000C832C` | `0x801A2F2C` | 184 bytes | `runtime_overlap_000C7350` | 1: `func_801A2F2C` | 1 |
| `code_801A2FE4` | `0x000C83E4` | `0x801A2FE4` | 456 bytes | `runtime_overlap_000C7350` | 2: [eventTimerInitSlideState](../progress/src/eventTimerInitSlideState.c "[[eventTimerInitSlideState]]"), [updateEventSelectMenu](../progress/src/updateEventSelectMenu.c "[[updateEventSelectMenu]]") | 2 |
| `code_801A31B4` | `0x000C85B4` | `0x801A31B4` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801A31B4](../src/code_801A31B4/func_801A31B4.c "[[func_801A31B4]]") | 1 |
| `code_801A31FC` | `0x000C85FC` | `0x801A31FC` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801A31FC](../src/code_801A31FC/func_801A31FC.c "[[func_801A31FC]]") | 1 |
| `code_801A32A4` | `0x000C86A4` | `0x801A32A4` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801A32A4` | 1 |
| `code_801A3354` | `0x000C8754` | `0x801A3354` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A3354](../src/code_801A3354/func_801A3354.c "[[func_801A3354]]") | 1 |
| `code_801A33E8` | `0x000C87E8` | `0x801A33E8` | 256 bytes | `runtime_overlap_000C7350` | 1: [handleEventMenuInput](../progress/src/handleEventMenuInput.c "[[handleEventMenuInput]]") | 1 |
| `code_801A34E8` | `0x000C88E8` | `0x801A34E8` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A34E8` | 1 |
| `code_801A359C` | `0x000C899C` | `0x801A359C` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801A359C` | 1 |
| `code_801A364C` | `0x000C8A4C` | `0x801A364C` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A364C](../src/code_801A364C/func_801A364C.c "[[func_801A364C]]") | 1 |
| `code_801A36E0` | `0x000C8AE0` | `0x801A36E0` | 224 bytes | `runtime_overlap_000C7350` | 1: [updateEventMenuConfirm](../progress/src/updateEventMenuConfirm.c "[[updateEventMenuConfirm]]") | 1 |
| `code_801A37C0` | `0x000C8BC0` | `0x801A37C0` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A37C0` | 1 |
| `code_801A3874` | `0x000C8C74` | `0x801A3874` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801A3874` | 1 |
| `code_801A3924` | `0x000C8D24` | `0x801A3924` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A3924](../src/code_801A3924/func_801A3924.c "[[func_801A3924]]") | 1 |
| `code_801A39B8` | `0x000C8DB8` | `0x801A39B8` | 308 bytes | `runtime_overlap_000C7350` | 1: [updateEventYesNoMenu](../progress/src/updateEventYesNoMenu.c "[[updateEventYesNoMenu]]") | 1 |
| `code_801A3AEC` | `0x000C8EEC` | `0x801A3AEC` | 180 bytes | `runtime_overlap_000C7350` | 1: [setupEventYesNoPrompt](../progress/src/setupEventYesNoPrompt.c "[[setupEventYesNoPrompt]]") | 1 |
| `code_801A3BA0` | `0x000C8FA0` | `0x801A3BA0` | 264 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerEntry](../progress/src/setupEventTimerEntry.c "[[setupEventTimerEntry]]") | 1 |
| `code_801A3CA8` | `0x000C90A8` | `0x801A3CA8` | 220 bytes | `runtime_overlap_000C7350` | 1: [eventTimerSetupEntrySlide](../progress/src/eventTimerSetupEntrySlide.c "[[eventTimerSetupEntrySlide]]") | 1 |
| `code_801A3D90` | `0x000C9190` | `0x801A3D90` | 228 bytes | `runtime_overlap_000C7350` | 2: `func_801A3D90`, [func\_801A3E24](../progress/src/func_801A3E24.c "[[func_801A3E24]]") | 1 |
| `code_801A3E74` | `0x000C9274` | `0x801A3E74` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A3E74](../src/code_801A3E74/func_801A3E74.c "[[func_801A3E74]]") | 1 |
| `code_801A3EC0` | `0x000C92C0` | `0x801A3EC0` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801A3EC0](../src/code_801A3EC0/func_801A3EC0.c "[[func_801A3EC0]]") | 1 |
| `code_801A3F28` | `0x000C9328` | `0x801A3F28` | 212 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerEntryWait](../progress/src/initEventTimerEntryWait.c "[[initEventTimerEntryWait]]") | 1 |
| `code_801A3FFC` | `0x000C93FC` | `0x801A3FFC` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801A3FFC](../src/code_801A3FFC/func_801A3FFC.c "[[func_801A3FFC]]") | 1 |
| `code_801A4070` | `0x000C9470` | `0x801A4070` | 196 bytes | `runtime_overlap_000C7350` | 1: [beginEventStartPrompt](../progress/src/beginEventStartPrompt.c "[[beginEventStartPrompt]]") | 1 |
| `code_801A4134` | `0x000C9534` | `0x801A4134` | 228 bytes | `runtime_overlap_000C7350` | 1: [updateEventStartPrompt](../progress/src/updateEventStartPrompt.c "[[updateEventStartPrompt]]") | 1 |
| `code_801A4218` | `0x000C9618` | `0x801A4218` | 328 bytes | `runtime_overlap_000C7350` | 1: [updateEventChoiceMenu](../progress/src/updateEventChoiceMenu.c "[[updateEventChoiceMenu]]") | 1 |
| `code_801A4360` | `0x000C9760` | `0x801A4360` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A4360](../src/code_801A4360/func_801A4360.c "[[func_801A4360]]") | 1 |
| `code_801A43AC` | `0x000C97AC` | `0x801A43AC` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A43AC](../src/code_801A43AC/func_801A43AC.c "[[func_801A43AC]]") | 1 |
| `code_801A4434` | `0x000C9834` | `0x801A4434` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801A4434](../src/code_801A4434/func_801A4434.c "[[func_801A4434]]") | 1 |
| `code_801A445C` | `0x000C985C` | `0x801A445C` | 196 bytes | `runtime_overlap_000C7350` | 1: [setupEventStartPrompt](../progress/src/setupEventStartPrompt.c "[[setupEventStartPrompt]]") | 1 |
| `code_801A4520` | `0x000C9920` | `0x801A4520` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801A4520](../src/code_801A4520/func_801A4520.c "[[func_801A4520]]") | 1 |
| `code_801A45C8` | `0x000C99C8` | `0x801A45C8` | 184 bytes | `runtime_overlap_000C7350` | 1: `func_801A45C8` | 1 |
| `code_801A4680` | `0x000C9A80` | `0x801A4680` | 316 bytes | `runtime_overlap_000C7350` | 1: [updateEventMenuChoice](../progress/src/updateEventMenuChoice.c "[[updateEventMenuChoice]]") | 1 |
| `code_801A47BC` | `0x000C9BBC` | `0x801A47BC` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801A47BC](../src/code_801A47BC/func_801A47BC.c "[[func_801A47BC]]") | 1 |
| `code_801A4864` | `0x000C9C64` | `0x801A4864` | 132 bytes | `runtime_overlap_000C7350` | 1: [drawEventSlot](../progress/src/drawEventSlot.c "[[drawEventSlot]]") | 1 |
| `code_801A48E8` | `0x000C9CE8` | `0x801A48E8` | 364 bytes | `runtime_overlap_000C7350` | 1: [initEventSlotDeck](../progress/src/initEventSlotDeck.c "[[initEventSlotDeck]]") | 1 |
| `code_801A4A54` | `0x000C9E54` | `0x801A4A54` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801A4A54](../src/code_801A4A54/func_801A4A54.c "[[func_801A4A54]]") | 1 |
| `code_801A4A98` | `0x000C9E98` | `0x801A4A98` | 476 bytes | `runtime_overlap_000C7350` | 1: [dispatchEventMenuMode](../progress/src/dispatchEventMenuMode.c "[[dispatchEventMenuMode]]") | 1 |
| `code_801A4C80` | `0x000CA080` | `0x801A4C80` | 356 bytes | `runtime_overlap_000C7350` | 1: `func_801A4C80` | 0 |
| `code_801A4ED0` | `0x000CA2D0` | `0x801A4ED0` | 224 bytes | `runtime_overlap_000C7350` | 1: [setupEventMenuEntry](../progress/src/setupEventMenuEntry.c "[[setupEventMenuEntry]]") | 1 |
| `code_801A4FB0` | `0x000CA3B0` | `0x801A4FB0` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A4FB0` | 1 |
| `code_801A5064` | `0x000CA464` | `0x801A5064` | 272 bytes | `runtime_overlap_000C7350` | 1: [eventMenuTick](../progress/src/eventMenuTick.c "[[eventMenuTick]]") | 1 |
| `code_801A5174` | `0x000CA574` | `0x801A5174` | 184 bytes | `runtime_overlap_000C7350` | 1: `func_801A5174` | 1 |
| `code_801A522C` | `0x000CA62C` | `0x801A522C` | 188 bytes | `runtime_overlap_000C7350` | 1: `func_801A522C` | 1 |
| `code_801A52E8` | `0x000CA6E8` | `0x801A52E8` | 108 bytes | `runtime_overlap_000C7350` | 1: [tickEventConfirmCountdown](../progress/src/tickEventConfirmCountdown.c "[[tickEventConfirmCountdown]]") | 1 |
| `code_801A5354` | `0x000CA754` | `0x801A5354` | 184 bytes | `runtime_overlap_000C7350` | 1: `func_801A5354` | 1 |
| `code_801A540C` | `0x000CA80C` | `0x801A540C` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801A540C](../src/code_801A540C/func_801A540C.c "[[func_801A540C]]") | 1 |
| `code_801A544C` | `0x000CA84C` | `0x801A544C` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A544C](../src/code_801A544C/func_801A544C.c "[[func_801A544C]]") | 1 |
| `code_801A54D8` | `0x000CA8D8` | `0x801A54D8` | 164 bytes | `runtime_overlap_000C7350` | 1: [func\_801A54D8](../src/code_801A54D8/func_801A54D8.c "[[func_801A54D8]]") | 1 |
| `code_801A557C` | `0x000CA97C` | `0x801A557C` | 48 bytes | `runtime_overlap_000C7350` | 1: [func\_801A557C](../src/code_801A557C/func_801A557C.c "[[func_801A557C]]") | 1 |
| `code_801A55AC` | `0x000CA9AC` | `0x801A55AC` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801A55AC](../src/code_801A55AC/func_801A55AC.c "[[func_801A55AC]]") | 1 |
| `code_801A5654` | `0x000CAA54` | `0x801A5654` | 40 bytes | `runtime_overlap_000C7350` | 1: [eventTimerEntryWaitTick](../progress/src/eventTimerEntryWaitTick.c "[[eventTimerEntryWaitTick]]") | 1 |
| `code_801A567C` | `0x000CAA7C` | `0x801A567C` | 256 bytes | `runtime_overlap_000C7350` | 1: [eventMenuSelectStep](../progress/src/eventMenuSelectStep.c "[[eventMenuSelectStep]]") | 1 |
| `code_801A577C` | `0x000CAB7C` | `0x801A577C` | 56 bytes | `runtime_overlap_000C7350` | 1: [eventTimerCountdownTick](../progress/src/eventTimerCountdownTick.c "[[eventTimerCountdownTick]]") | 1 |
| `code_801A57B4` | `0x000CABB4` | `0x801A57B4` | 208 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerSlideEntry](../progress/src/initEventTimerSlideEntry.c "[[initEventTimerSlideEntry]]") | 1 |
| `code_801A5884` | `0x000CAC84` | `0x801A5884` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A5884` | 1 |
| `code_801A5938` | `0x000CAD38` | `0x801A5938` | 200 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerSlides](../progress/src/initEventTimerSlides.c "[[initEventTimerSlides]]") | 1 |
| `code_801A5A00` | `0x000CAE00` | `0x801A5A00` | 272 bytes | `runtime_overlap_000C7350` | 1: [eventOptionMenuUpdate](../progress/src/eventOptionMenuUpdate.c "[[eventOptionMenuUpdate]]") | 1 |
| `code_801A5B10` | `0x000CAF10` | `0x801A5B10` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A5B10` | 1 |
| `code_801A5BC4` | `0x000CAFC4` | `0x801A5BC4` | 208 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerMenuEntries](../progress/src/initEventTimerMenuEntries.c "[[initEventTimerMenuEntries]]") | 1 |
| `code_801A5C94` | `0x000CB094` | `0x801A5C94` | 264 bytes | `runtime_overlap_000C7350` | 1: [eventMenuCursorTick](../progress/src/eventMenuCursorTick.c "[[eventMenuCursorTick]]") | 1 |
| `code_801A6118` | `0x000CB518` | `0x801A6118` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6118](../src/code_801A6118/func_801A6118.c "[[func_801A6118]]") | 1 |
| `code_801A6160` | `0x000CB560` | `0x801A6160` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6160](../src/code_801A6160/func_801A6160.c "[[func_801A6160]]") | 1 |
| `code_801A61B8` | `0x000CB5B8` | `0x801A61B8` | 156 bytes | `runtime_overlap_000C7350` | 1: [func\_801A61B8](../src/code_801A61B8/func_801A61B8.c "[[func_801A61B8]]") | 1 |
| `code_801A6254` | `0x000CB654` | `0x801A6254` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6254](../src/code_801A6254/func_801A6254.c "[[func_801A6254]]") | 1 |
| `code_801A6294` | `0x000CB694` | `0x801A6294` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6294](../src/code_801A6294/func_801A6294.c "[[func_801A6294]]") | 1 |
| `code_801A62EC` | `0x000CB6EC` | `0x801A62EC` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801A62EC](../src/code_801A62EC/func_801A62EC.c "[[func_801A62EC]]") | 1 |
| `code_801A6354` | `0x000CB754` | `0x801A6354` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6354](../src/code_801A6354/func_801A6354.c "[[func_801A6354]]") | 1 |
| `code_801A63EC` | `0x000CB7EC` | `0x801A63EC` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801A63EC](../src/code_801A63EC/func_801A63EC.c "[[func_801A63EC]]") | 1 |
| `code_801A6454` | `0x000CB854` | `0x801A6454` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6454](../src/code_801A6454/func_801A6454.c "[[func_801A6454]]") | 1 |
| `code_801A64EC` | `0x000CB8EC` | `0x801A64EC` | 212 bytes | `runtime_overlap_000C7350` | 1: [armEventTimerTarget](../progress/src/armEventTimerTarget.c "[[armEventTimerTarget]]") | 1 |
| `code_801A65C0` | `0x000CB9C0` | `0x801A65C0` | 148 bytes | `runtime_overlap_000C7350` | 1: [tickEventTimerTarget](../progress/src/tickEventTimerTarget.c "[[tickEventTimerTarget]]") | 1 |
| `code_801A6654` | `0x000CBA54` | `0x801A6654` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6654](../src/code_801A6654/func_801A6654.c "[[func_801A6654]]") | 1 |
| `code_801A66B0` | `0x000CBAB0` | `0x801A66B0` | 224 bytes | `runtime_overlap_000C7350` | 1: [addEventTimerEntryList](../progress/src/addEventTimerEntryList.c "[[addEventTimerEntryList]]") | 1 |
| `code_801A6790` | `0x000CBB90` | `0x801A6790` | 164 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6790](../src/code_801A6790/func_801A6790.c "[[func_801A6790]]") | 1 |
| `code_801A6834` | `0x000CBC34` | `0x801A6834` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6834](../src/code_801A6834/func_801A6834.c "[[func_801A6834]]") | 1 |
| `code_801A68A8` | `0x000CBCA8` | `0x801A68A8` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A68A8](../src/code_801A68A8/func_801A68A8.c "[[func_801A68A8]]") | 1 |
| `code_801A6920` | `0x000CBD20` | `0x801A6920` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6920](../src/code_801A6920/func_801A6920.c "[[func_801A6920]]") | 1 |
| `code_801A6998` | `0x000CBD98` | `0x801A6998` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6998](../src/code_801A6998/func_801A6998.c "[[func_801A6998]]") | 1 |
| `code_801A6A10` | `0x000CBE10` | `0x801A6A10` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6A10](../src/code_801A6A10/func_801A6A10.c "[[func_801A6A10]]") | 1 |
| `code_801A6A88` | `0x000CBE88` | `0x801A6A88` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6A88](../src/code_801A6A88/func_801A6A88.c "[[func_801A6A88]]") | 1 |
| `code_801A6AFC` | `0x000CBEFC` | `0x801A6AFC` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6AFC](../src/code_801A6AFC/func_801A6AFC.c "[[func_801A6AFC]]") | 1 |
| `code_801A6B80` | `0x000CBF80` | `0x801A6B80` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6B80](../src/code_801A6B80/func_801A6B80.c "[[func_801A6B80]]") | 1 |
| `code_801A6C04` | `0x000CC004` | `0x801A6C04` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6C04](../src/code_801A6C04/func_801A6C04.c "[[func_801A6C04]]") | 1 |
| `code_801A6C88` | `0x000CC088` | `0x801A6C88` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6C88](../src/code_801A6C88/func_801A6C88.c "[[func_801A6C88]]") | 1 |
| `code_801A6D0C` | `0x000CC10C` | `0x801A6D0C` | 124 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6D0C](../src/code_801A6D0C/func_801A6D0C.c "[[func_801A6D0C]]") | 1 |
| `code_801A6D88` | `0x000CC188` | `0x801A6D88` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6D88](../src/code_801A6D88/func_801A6D88.c "[[func_801A6D88]]") | 1 |
| `code_801A6E0C` | `0x000CC20C` | `0x801A6E0C` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6E0C](../src/code_801A6E0C/func_801A6E0C.c "[[func_801A6E0C]]") | 1 |
| `code_801A6EA4` | `0x000CC2A4` | `0x801A6EA4` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6EA4](../src/code_801A6EA4/func_801A6EA4.c "[[func_801A6EA4]]") | 1 |
| `code_801A6F38` | `0x000CC338` | `0x801A6F38` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6F38](../src/code_801A6F38/func_801A6F38.c "[[func_801A6F38]]") | 1 |
| `code_801A6FCC` | `0x000CC3CC` | `0x801A6FCC` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A6FCC](../src/code_801A6FCC/func_801A6FCC.c "[[func_801A6FCC]]") | 1 |
| `code_801A7060` | `0x000CC460` | `0x801A7060` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7060](../src/code_801A7060/func_801A7060.c "[[func_801A7060]]") | 1 |
| `code_801A70F4` | `0x000CC4F4` | `0x801A70F4` | 124 bytes | `runtime_overlap_000C7350` | 1: [func\_801A70F4](../src/code_801A70F4/func_801A70F4.c "[[func_801A70F4]]") | 1 |
| `code_801A7170` | `0x000CC570` | `0x801A7170` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7170](../src/code_801A7170/func_801A7170.c "[[func_801A7170]]") | 1 |
| `code_801A7200` | `0x000CC600` | `0x801A7200` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7200](../src/code_801A7200/func_801A7200.c "[[func_801A7200]]") | 1 |
| `code_801A7298` | `0x000CC698` | `0x801A7298` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7298](../src/code_801A7298/func_801A7298.c "[[func_801A7298]]") | 1 |
| `code_801A732C` | `0x000CC72C` | `0x801A732C` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A732C](../src/code_801A732C/func_801A732C.c "[[func_801A732C]]") | 1 |
| `code_801A73C4` | `0x000CC7C4` | `0x801A73C4` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A73C4](../src/code_801A73C4/func_801A73C4.c "[[func_801A73C4]]") | 1 |
| `code_801A7458` | `0x000CC858` | `0x801A7458` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7458](../src/code_801A7458/func_801A7458.c "[[func_801A7458]]") | 1 |
| `code_801A74E4` | `0x000CC8E4` | `0x801A74E4` | 124 bytes | `runtime_overlap_000C7350` | 1: [func\_801A74E4](../src/code_801A74E4/func_801A74E4.c "[[func_801A74E4]]") | 1 |
| `code_801A7560` | `0x000CC960` | `0x801A7560` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7560](../src/code_801A7560/func_801A7560.c "[[func_801A7560]]") | 1 |
| `code_801A75F0` | `0x000CC9F0` | `0x801A75F0` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A75F0](../src/code_801A75F0/func_801A75F0.c "[[func_801A75F0]]") | 1 |
| `code_801A7688` | `0x000CCA88` | `0x801A7688` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7688](../src/code_801A7688/func_801A7688.c "[[func_801A7688]]") | 1 |
| `code_801A771C` | `0x000CCB1C` | `0x801A771C` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A771C](../src/code_801A771C/func_801A771C.c "[[func_801A771C]]") | 1 |
| `code_801A77B4` | `0x000CCBB4` | `0x801A77B4` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A77B4](../src/code_801A77B4/func_801A77B4.c "[[func_801A77B4]]") | 1 |
| `code_801A7848` | `0x000CCC48` | `0x801A7848` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7848](../src/code_801A7848/func_801A7848.c "[[func_801A7848]]") | 1 |
| `code_801A78D4` | `0x000CCCD4` | `0x801A78D4` | 288 bytes | `runtime_overlap_000C7350` | 1: [eventTimerRegisterHandlers](../progress/src/eventTimerRegisterHandlers.c "[[eventTimerRegisterHandlers]]") | 1 |
| `code_801A79F4` | `0x000CCDF4` | `0x801A79F4` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801A79F4](../src/code_801A79F4/func_801A79F4.c "[[func_801A79F4]]") | 1 |
| `code_801A7A5C` | `0x000CCE5C` | `0x801A7A5C` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7A5C](../src/code_801A7A5C/func_801A7A5C.c "[[func_801A7A5C]]") | 1 |
| `code_801A7AE8` | `0x000CCEE8` | `0x801A7AE8` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7AE8](../src/code_801A7AE8/func_801A7AE8.c "[[func_801A7AE8]]") | 1 |
| `code_801A7B80` | `0x000CCF80` | `0x801A7B80` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7B80](../src/code_801A7B80/func_801A7B80.c "[[func_801A7B80]]") | 1 |
| `code_801A7BDC` | `0x000CCFDC` | `0x801A7BDC` | 188 bytes | `runtime_overlap_000C7350` | 1: `func_801A7BDC` | 1 |
| `code_801A7C98` | `0x000CD098` | `0x801A7C98` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7C98](../src/code_801A7C98/func_801A7C98.c "[[func_801A7C98]]") | 1 |
| `code_801A7CF8` | `0x000CD0F8` | `0x801A7CF8` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7CF8](../src/code_801A7CF8/func_801A7CF8.c "[[func_801A7CF8]]") | 1 |
| `code_801A7D44` | `0x000CD144` | `0x801A7D44` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7D44](../src/code_801A7D44/func_801A7D44.c "[[func_801A7D44]]") | 1 |
| `code_801A7D90` | `0x000CD190` | `0x801A7D90` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7D90](../src/code_801A7D90/func_801A7D90.c "[[func_801A7D90]]") | 1 |
| `code_801A7DF0` | `0x000CD1F0` | `0x801A7DF0` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7DF0](../src/code_801A7DF0/func_801A7DF0.c "[[func_801A7DF0]]") | 1 |
| `code_801A7E50` | `0x000CD250` | `0x801A7E50` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7E50](../src/code_801A7E50/func_801A7E50.c "[[func_801A7E50]]") | 1 |
| `code_801A7E9C` | `0x000CD29C` | `0x801A7E9C` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7E9C](../src/code_801A7E9C/func_801A7E9C.c "[[func_801A7E9C]]") | 1 |
| `code_801A7EE8` | `0x000CD2E8` | `0x801A7EE8` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7EE8](../src/code_801A7EE8/func_801A7EE8.c "[[func_801A7EE8]]") | 1 |
| `code_801A7F34` | `0x000CD334` | `0x801A7F34` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7F34](../src/code_801A7F34/func_801A7F34.c "[[func_801A7F34]]") | 1 |
| `code_801A7F80` | `0x000CD380` | `0x801A7F80` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7F80](../src/code_801A7F80/func_801A7F80.c "[[func_801A7F80]]") | 1 |
| `code_801A7FCC` | `0x000CD3CC` | `0x801A7FCC` | 112 bytes | `runtime_overlap_000C7350` | 1: [func\_801A7FCC](../src/code_801A7FCC/func_801A7FCC.c "[[func_801A7FCC]]") | 1 |
| `code_801A803C` | `0x000CD43C` | `0x801A803C` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A803C](../src/code_801A803C/func_801A803C.c "[[func_801A803C]]") | 1 |
| `code_801A8090` | `0x000CD490` | `0x801A8090` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8090](../src/code_801A8090/func_801A8090.c "[[func_801A8090]]") | 1 |
| `code_801A80E4` | `0x000CD4E4` | `0x801A80E4` | 188 bytes | `runtime_overlap_000C7350` | 1: [queueEventTimerSetupPhase](../progress/src/queueEventTimerSetupPhase.c "[[queueEventTimerSetupPhase]]") | 1 |
| `code_801A81A0` | `0x000CD5A0` | `0x801A81A0` | 200 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInitCamera](../progress/src/eventTimerInitCamera.c "[[eventTimerInitCamera]]") | 1 |
| `code_801A8268` | `0x000CD668` | `0x801A8268` | 156 bytes | `runtime_overlap_000C7350` | 1: [eventTimerUpdateCamera](../progress/src/eventTimerUpdateCamera.c "[[eventTimerUpdateCamera]]") | 1 |
| `code_801A8304` | `0x000CD704` | `0x801A8304` | 164 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8304](../src/code_801A8304/func_801A8304.c "[[func_801A8304]]") | 1 |
| `code_801A83A8` | `0x000CD7A8` | `0x801A83A8` | 164 bytes | `runtime_overlap_000C7350` | 1: [func\_801A83A8](../src/code_801A83A8/func_801A83A8.c "[[func_801A83A8]]") | 1 |
| `code_801A844C` | `0x000CD84C` | `0x801A844C` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A844C` | 1 |
| `code_801A8500` | `0x000CD900` | `0x801A8500` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8500](../src/code_801A8500/func_801A8500.c "[[func_801A8500]]") | 1 |
| `code_801A8584` | `0x000CD984` | `0x801A8584` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8584](../src/code_801A8584/func_801A8584.c "[[func_801A8584]]") | 1 |
| `code_801A85E0` | `0x000CD9E0` | `0x801A85E0` | 188 bytes | `runtime_overlap_000C7350` | 1: `func_801A85E0` | 1 |
| `code_801A869C` | `0x000CDA9C` | `0x801A869C` | 60 bytes | `runtime_overlap_000C7350` | 1: [func\_801A869C](../src/code_801A869C/func_801A869C.c "[[func_801A869C]]") | 1 |
| `code_801A86D8` | `0x000CDAD8` | `0x801A86D8` | 60 bytes | `runtime_overlap_000C7350` | 1: [func\_801A86D8](../src/code_801A86D8/func_801A86D8.c "[[func_801A86D8]]") | 1 |
| `code_801A8714` | `0x000CDB14` | `0x801A8714` | 108 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8714](../src/code_801A8714/func_801A8714.c "[[func_801A8714]]") | 1 |
| `code_801A8780` | `0x000CDB80` | `0x801A8780` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8780](../src/code_801A8780/func_801A8780.c "[[func_801A8780]]") | 1 |
| `code_801A87D4` | `0x000CDBD4` | `0x801A87D4` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A87D4](../src/code_801A87D4/func_801A87D4.c "[[func_801A87D4]]") | 1 |
| `code_801A8828` | `0x000CDC28` | `0x801A8828` | 304 bytes | `runtime_overlap_000C7350` | 1: [registerEventSlotTasks](../progress/src/registerEventSlotTasks.c "[[registerEventSlotTasks]]") | 1 |
| `code_801A8958` | `0x000CDD58` | `0x801A8958` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8958](../src/code_801A8958/func_801A8958.c "[[func_801A8958]]") | 1 |
| `code_801A89B4` | `0x000CDDB4` | `0x801A89B4` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801A89B4](../src/code_801A89B4/func_801A89B4.c "[[func_801A89B4]]") | 1 |
| `code_801A8A3C` | `0x000CDE3C` | `0x801A8A3C` | 128 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8A3C](../src/code_801A8A3C/func_801A8A3C.c "[[func_801A8A3C]]") | 1 |
| `code_801A8ABC` | `0x000CDEBC` | `0x801A8ABC` | 128 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8ABC](../src/code_801A8ABC/func_801A8ABC.c "[[func_801A8ABC]]") | 1 |
| `code_801A8B3C` | `0x000CDF3C` | `0x801A8B3C` | 128 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8B3C](../src/code_801A8B3C/func_801A8B3C.c "[[func_801A8B3C]]") | 1 |
| `code_801A8BBC` | `0x000CDFBC` | `0x801A8BBC` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8BBC](../src/code_801A8BBC/func_801A8BBC.c "[[func_801A8BBC]]") | 1 |
| `code_801A8C30` | `0x000CE030` | `0x801A8C30` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8C30](../src/code_801A8C30/func_801A8C30.c "[[func_801A8C30]]") | 1 |
| `code_801A8CA4` | `0x000CE0A4` | `0x801A8CA4` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8CA4](../src/code_801A8CA4/func_801A8CA4.c "[[func_801A8CA4]]") | 1 |
| `code_801A8D00` | `0x000CE100` | `0x801A8D00` | 212 bytes | `runtime_overlap_000C7350` | 1: [applyEventTimerSelection](../progress/src/applyEventTimerSelection.c "[[applyEventTimerSelection]]") | 1 |
| `code_801A8DE4` | `0x000CE1E4` | `0x801A8DE4` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8DE4](../src/code_801A8DE4/func_801A8DE4.c "[[func_801A8DE4]]") | 1 |
| `code_801A8E30` | `0x000CE230` | `0x801A8E30` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8E30](../src/code_801A8E30/func_801A8E30.c "[[func_801A8E30]]") | 1 |
| `code_801A8E7C` | `0x000CE27C` | `0x801A8E7C` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8E7C](../src/code_801A8E7C/func_801A8E7C.c "[[func_801A8E7C]]") | 1 |
| `code_801A8EF4` | `0x000CE2F4` | `0x801A8EF4` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8EF4](../src/code_801A8EF4/func_801A8EF4.c "[[func_801A8EF4]]") | 1 |
| `code_801A8F48` | `0x000CE348` | `0x801A8F48` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8F48](../src/code_801A8F48/func_801A8F48.c "[[func_801A8F48]]") | 1 |
| `code_801A8F9C` | `0x000CE39C` | `0x801A8F9C` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801A8F9C](../src/code_801A8F9C/func_801A8F9C.c "[[func_801A8F9C]]") | 1 |
| `code_801A8FE8` | `0x000CE3E8` | `0x801A8FE8` | 284 bytes | `runtime_overlap_000C7350` | 1: [selectEventTimerTile](../progress/src/selectEventTimerTile.c "[[selectEventTimerTile]]") | 1 |
| `code_801A9104` | `0x000CE504` | `0x801A9104` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9104](../src/code_801A9104/func_801A9104.c "[[func_801A9104]]") | 1 |
| `code_801A9154` | `0x000CE554` | `0x801A9154` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9154](../src/code_801A9154/func_801A9154.c "[[func_801A9154]]") | 1 |
| `code_801A91A8` | `0x000CE5A8` | `0x801A91A8` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A91A8](../src/code_801A91A8/func_801A91A8.c "[[func_801A91A8]]") | 1 |
| `code_801A91FC` | `0x000CE5FC` | `0x801A91FC` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A91FC](../src/code_801A91FC/func_801A91FC.c "[[func_801A91FC]]") | 1 |
| `code_801A9250` | `0x000CE650` | `0x801A9250` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9250](../src/code_801A9250/func_801A9250.c "[[func_801A9250]]") | 1 |
| `code_801A92A4` | `0x000CE6A4` | `0x801A92A4` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A92A4](../src/code_801A92A4/func_801A92A4.c "[[func_801A92A4]]") | 1 |
| `code_801A92F8` | `0x000CE6F8` | `0x801A92F8` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A92F8](../src/code_801A92F8/func_801A92F8.c "[[func_801A92F8]]") | 1 |
| `code_801A934C` | `0x000CE74C` | `0x801A934C` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801A934C](../src/code_801A934C/func_801A934C.c "[[func_801A934C]]") | 1 |
| `code_801A93A0` | `0x000CE7A0` | `0x801A93A0` | 188 bytes | `runtime_overlap_000C7350` | 1: `func_801A93A0` | 1 |
| `code_801A945C` | `0x000CE85C` | `0x801A945C` | 136 bytes | `runtime_overlap_000C7350` | 1: `func_801A945C` | 1 |
| `code_801A94E4` | `0x000CE8E4` | `0x801A94E4` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801A94E4](../src/code_801A94E4/func_801A94E4.c "[[func_801A94E4]]") | 1 |
| `code_801A9570` | `0x000CE970` | `0x801A9570` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9570](../src/code_801A9570/func_801A9570.c "[[func_801A9570]]") | 1 |
| `code_801A959C` | `0x000CE99C` | `0x801A959C` | 1,168 bytes | `runtime_overlap_000C7350` | 1: `func_801A959C` | 0 |
| `code_801A9A2C` | `0x000CEE2C` | `0x801A9A2C` | 88 bytes | `runtime_overlap_000C7350` | 1: `func_801A9A2C` | 1 |
| `code_801A9A84` | `0x000CEE84` | `0x801A9A84` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9A84](../src/code_801A9A84/func_801A9A84.c "[[func_801A9A84]]") | 1 |
| `code_801A9B2C` | `0x000CEF2C` | `0x801A9B2C` | 196 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInitPrompt](../progress/src/eventTimerInitPrompt.c "[[eventTimerInitPrompt]]") | 1 |
| `code_801A9BF0` | `0x000CEFF0` | `0x801A9BF0` | 208 bytes | `runtime_overlap_000C7350` | 1: [eventTimerBeginConfirmMenu](../progress/src/eventTimerBeginConfirmMenu.c "[[eventTimerBeginConfirmMenu]]") | 1 |
| `code_801A9CC0` | `0x000CF0C0` | `0x801A9CC0` | 248 bytes | `runtime_overlap_000C7350` | 1: [updateEventConfirmMenu](../progress/src/updateEventConfirmMenu.c "[[updateEventConfirmMenu]]") | 1 |
| `code_801A9DB8` | `0x000CF1B8` | `0x801A9DB8` | 192 bytes | `runtime_overlap_000C7350` | 1: [eventConfirmMenuTick](../progress/src/eventConfirmMenuTick.c "[[eventConfirmMenuTick]]") | 1 |
| `code_801A9E78` | `0x000CF278` | `0x801A9E78` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801A9E78](../src/code_801A9E78/func_801A9E78.c "[[func_801A9E78]]") | 1 |
| `code_801A9EF0` | `0x000CF2F0` | `0x801A9EF0` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801A9EF0` | 1 |
| `code_801A9FA4` | `0x000CF3A4` | `0x801A9FA4` | 192 bytes | `runtime_overlap_000C7350` | 1: [beginEventSpriteMenuInit](../progress/src/beginEventSpriteMenuInit.c "[[beginEventSpriteMenuInit]]") | 1 |
| `code_801AA064` | `0x000CF464` | `0x801AA064` | 208 bytes | `runtime_overlap_000C7350` | 1: [initEventSpriteMenu](../progress/src/initEventSpriteMenu.c "[[initEventSpriteMenu]]") | 1 |
| `code_801AA134` | `0x000CF534` | `0x801AA134` | 248 bytes | `runtime_overlap_000C7350` | 1: [eventSpriteMenuTick](../progress/src/eventSpriteMenuTick.c "[[eventSpriteMenuTick]]") | 1 |
| `code_801AA22C` | `0x000CF62C` | `0x801AA22C` | 192 bytes | `runtime_overlap_000C7350` | 1: [eventMenuHandleInput](../progress/src/eventMenuHandleInput.c "[[eventMenuHandleInput]]") | 1 |
| `code_801AA2EC` | `0x000CF6EC` | `0x801AA2EC` | 120 bytes | `runtime_overlap_000C7350` | 1: [func\_801AA2EC](../src/code_801AA2EC/func_801AA2EC.c "[[func_801AA2EC]]") | 1 |
| `code_801AA364` | `0x000CF764` | `0x801AA364` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801AA364](../src/code_801AA364/func_801AA364.c "[[func_801AA364]]") | 1 |
| `code_801AA3D8` | `0x000CF7D8` | `0x801AA3D8` | 160 bytes | `runtime_overlap_000C7350` | 1: [func\_801AA3D8](../src/code_801AA3D8/func_801AA3D8.c "[[func_801AA3D8]]") | 1 |
| `code_801AA478` | `0x000CF878` | `0x801AA478` | 228 bytes | `runtime_overlap_000C7350` | 1: [eventTimerBeginSlide](../progress/src/eventTimerBeginSlide.c "[[eventTimerBeginSlide]]") | 1 |
| `code_801AA55C` | `0x000CF95C` | `0x801AA55C` | 204 bytes | `runtime_overlap_000C7350` | 1: [eventTimerSlideTick](../progress/src/eventTimerSlideTick.c "[[eventTimerSlideTick]]") | 1 |
| `code_801AA628` | `0x000CFA28` | `0x801AA628` | 228 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerTargetSync](../progress/src/initEventTimerTargetSync.c "[[initEventTimerTargetSync]]") | 1 |
| `code_801AA70C` | `0x000CFB0C` | `0x801AA70C` | 96 bytes | `runtime_overlap_000C7350` | 1: [tickEventTimerTargetSync](../progress/src/tickEventTimerTargetSync.c "[[tickEventTimerTargetSync]]") | 1 |
| `code_801AA76C` | `0x000CFB6C` | `0x801AA76C` | 80 bytes | `runtime_overlap_000C7350` | 1: [eventTimerConfirmStep1](../progress/src/eventTimerConfirmStep1.c "[[eventTimerConfirmStep1]]") | 1 |
| `code_801AA7BC` | `0x000CFBBC` | `0x801AA7BC` | 60 bytes | `runtime_overlap_000C7350` | 1: [eventTimerConfirmStep2](../progress/src/eventTimerConfirmStep2.c "[[eventTimerConfirmStep2]]") | 1 |
| `code_801AA7F8` | `0x000CFBF8` | `0x801AA7F8` | 60 bytes | `runtime_overlap_000C7350` | 1: [eventTimerConfirmStep3](../progress/src/eventTimerConfirmStep3.c "[[eventTimerConfirmStep3]]") | 1 |
| `code_801AA834` | `0x000CFC34` | `0x801AA834` | 112 bytes | `runtime_overlap_000C7350` | 1: [eventTimerConfirmStep4](../progress/src/eventTimerConfirmStep4.c "[[eventTimerConfirmStep4]]") | 1 |
| `code_801AA8A4` | `0x000CFCA4` | `0x801AA8A4` | 112 bytes | `runtime_overlap_000C7350` | 1: [eventTimerConfirmStep5](../progress/src/eventTimerConfirmStep5.c "[[eventTimerConfirmStep5]]") | 1 |
| `code_801AA924` | `0x000CFD24` | `0x801AA924` | 336 bytes | `runtime_overlap_000C7350` | 1: [startEventSpritePhase2](../progress/src/startEventSpritePhase2.c "[[startEventSpritePhase2]]") | 1 |
| `code_801AAA74` | `0x000CFE74` | `0x801AAA74` | 336 bytes | `runtime_overlap_000C7350` | 1: [startEventSpritePhase](../progress/src/startEventSpritePhase.c "[[startEventSpritePhase]]") | 1 |
| `code_801AABC4` | `0x000CFFC4` | `0x801AABC4` | 208 bytes | `runtime_overlap_000C7350` | 1: `updateEventTimerVisibility` | 0 |
| `code_801AAC94` | `0x000D0094` | `0x801AAC94` | 44 bytes | `runtime_overlap_000C7350` | 1: `func_801AAC94` | 1 |
| `code_801AACC0` | `0x000D00C0` | `0x801AACC0` | 1,720 bytes | `runtime_overlap_000C7350` | 1: `func_801AACC0` | 0 |
| `code_801AB378` | `0x000D0778` | `0x801AB378` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801AB378](../src/code_801AB378/func_801AB378.c "[[func_801AB378]]") | 1 |
| `code_801AB3A4` | `0x000D07A4` | `0x801AB3A4` | 892 bytes | `runtime_overlap_000C7350` | 1: `func_801AB3A4` | 0 |
| `code_801AB720` | `0x000D0B20` | `0x801AB720` | 396 bytes | `runtime_overlap_000C7350` | 1: [drawEventLabels](../progress/src/drawEventLabels.c "[[drawEventLabels]]") | 1 |
| `code_801AB8AC` | `0x000D0CAC` | `0x801AB8AC` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801AB8AC](../src/code_801AB8AC/func_801AB8AC.c "[[func_801AB8AC]]") | 1 |
| `code_801AB900` | `0x000D0D00` | `0x801AB900` | 344 bytes | `runtime_overlap_000C7350` | 1: [eventTimerPollMenu](../progress/src/eventTimerPollMenu.c "[[eventTimerPollMenu]]") | 1 |
| `code_801ABA58` | `0x000D0E58` | `0x801ABA58` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801ABA58](../src/code_801ABA58/func_801ABA58.c "[[func_801ABA58]]") | 1 |
| `code_801ABA98` | `0x000D0E98` | `0x801ABA98` | 468 bytes | `runtime_overlap_000C7350` | 1: [updateEventMenu](../progress/src/updateEventMenu.c "[[updateEventMenu]]") | 1 |
| `code_801ABC6C` | `0x000D106C` | `0x801ABC6C` | 252 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimerChoice](../progress/src/drawEventTimerChoice.c "[[drawEventTimerChoice]]") | 1 |
| `code_801ABD68` | `0x000D1168` | `0x801ABD68` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801ABD68](../src/code_801ABD68/func_801ABD68.c "[[func_801ABD68]]") | 1 |
| `code_801ABD9C` | `0x000D119C` | `0x801ABD9C` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801ABD9C](../src/code_801ABD9C/func_801ABD9C.c "[[func_801ABD9C]]") | 1 |
| `code_801ABDF0` | `0x000D11F0` | `0x801ABDF0` | 1,472 bytes | `runtime_overlap_000C7350` | 1: `func_801ABDF0` | 0 |
| `code_801AC3B0` | `0x000D17B0` | `0x801AC3B0` | 796 bytes | `runtime_overlap_000C7350` | 1: [updateSettingsScreen](../progress/src/updateSettingsScreen.c "[[updateSettingsScreen]]") | 1 |
| `code_801AC6CC` | `0x000D1ACC` | `0x801AC6CC` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801AC6CC](../src/code_801AC6CC/func_801AC6CC.c "[[func_801AC6CC]]") | 1 |
| `code_801AC764` | `0x000D1B64` | `0x801AC764` | 108 bytes | `runtime_overlap_000C7350` | 1: [func\_801AC764](../src/code_801AC764/func_801AC764.c "[[func_801AC764]]") | 1 |
| `code_801AC7D8` | `0x000D1BD8` | `0x801AC7D8` | 308 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerSlide](../progress/src/beginEventTimerSlide.c "[[beginEventTimerSlide]]") | 1 |
| `code_801AC90C` | `0x000D1D0C` | `0x801AC90C` | 304 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerSlideVariant](../progress/src/beginEventTimerSlideVariant.c "[[beginEventTimerSlideVariant]]") | 1 |
| `code_801ACA3C` | `0x000D1E3C` | `0x801ACA3C` | 208 bytes | `runtime_overlap_000C7350` | 1: [runEventTimerCountdown](../progress/src/runEventTimerCountdown.c "[[runEventTimerCountdown]]") | 1 |
| `code_801ACB0C` | `0x000D1F0C` | `0x801ACB0C` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801ACB0C` | 1 |
| `code_801ACBC0` | `0x000D1FC0` | `0x801ACBC0` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801ACBC0` | 1 |
| `code_801ACC70` | `0x000D2070` | `0x801ACC70` | 304 bytes | `runtime_overlap_000C7350` | 1: [eventTimerStartEntrySlide](../progress/src/eventTimerStartEntrySlide.c "[[eventTimerStartEntrySlide]]") | 1 |
| `code_801ACDA0` | `0x000D21A0` | `0x801ACDA0` | 208 bytes | `runtime_overlap_000C7350` | 1: [stepEventTimerCountdown](../progress/src/stepEventTimerCountdown.c "[[stepEventTimerCountdown]]") | 1 |
| `code_801ACE70` | `0x000D2270` | `0x801ACE70` | 172 bytes | `runtime_overlap_000C7350` | 1: [func\_801ACE70](../src/code_801ACE70/func_801ACE70.c "[[func_801ACE70]]") | 1 |
| `code_801ACF1C` | `0x000D231C` | `0x801ACF1C` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801ACF1C` | 1 |
| `code_801ACFCC` | `0x000D23CC` | `0x801ACFCC` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801ACFCC](../src/code_801ACFCC/func_801ACFCC.c "[[func_801ACFCC]]") | 1 |
| `code_801AD018` | `0x000D2418` | `0x801AD018` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801AD018](../src/code_801AD018/func_801AD018.c "[[func_801AD018]]") | 1 |
| `code_801AD07C` | `0x000D247C` | `0x801AD07C` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801AD07C](../src/code_801AD07C/func_801AD07C.c "[[func_801AD07C]]") | 1 |
| `code_801AD0D8` | `0x000D24D8` | `0x801AD0D8` | 60 bytes | `runtime_overlap_000C7350` | 1: [func\_801AD0D8](../src/code_801AD0D8/func_801AD0D8.c "[[func_801AD0D8]]") | 1 |
| `code_801AD114` | `0x000D2514` | `0x801AD114` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801AD114](../src/code_801AD114/func_801AD114.c "[[func_801AD114]]") | 1 |
| `code_801AD164` | `0x000D2564` | `0x801AD164` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801AD164](../src/code_801AD164/func_801AD164.c "[[func_801AD164]]") | 1 |
| `code_801AD1C0` | `0x000D25C0` | `0x801AD1C0` | 440 bytes | `runtime_overlap_000C7350` | 1: [eventTimerSetupPhase](../progress/src/eventTimerSetupPhase.c "[[eventTimerSetupPhase]]") | 1 |
| `code_801AD378` | `0x000D2778` | `0x801AD378` | 212 bytes | `runtime_overlap_000C7350` | 1: [syncEventTimerFromTarget](../progress/src/syncEventTimerFromTarget.c "[[syncEventTimerFromTarget]]") | 1 |
| `code_801AD44C` | `0x000D284C` | `0x801AD44C` | 260 bytes | `runtime_overlap_000C7350` | 1: [resetEventTimerToTrackPoint](../progress/src/resetEventTimerToTrackPoint.c "[[resetEventTimerToTrackPoint]]") | 1 |
| `code_801AD550` | `0x000D2950` | `0x801AD550` | 216 bytes | `runtime_overlap_000C7350` | 1: [eventTimerStepToTarget](../progress/src/eventTimerStepToTarget.c "[[eventTimerStepToTarget]]") | 1 |
| `code_801AD628` | `0x000D2A28` | `0x801AD628` | 204 bytes | `runtime_overlap_000C7350` | 1: [startEventTimerTargetMove](../progress/src/startEventTimerTargetMove.c "[[startEventTimerTargetMove]]") | 1 |
| `code_801AD6F4` | `0x000D2AF4` | `0x801AD6F4` | 204 bytes | `runtime_overlap_000C7350` | 1: [startEventTimerTargetMoveMode2](../progress/src/startEventTimerTargetMoveMode2.c "[[startEventTimerTargetMoveMode2]]") | 1 |
| `code_801AD7C0` | `0x000D2BC0` | `0x801AD7C0` | 216 bytes | `runtime_overlap_000C7350` | 1: [updateEventTimerTrackPoint](../progress/src/updateEventTimerTrackPoint.c "[[updateEventTimerTrackPoint]]") | 1 |
| `code_801AD898` | `0x000D2C98` | `0x801AD898` | 204 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerTrackStart](../progress/src/initEventTimerTrackStart.c "[[initEventTimerTrackStart]]") | 1 |
| `code_801AD964` | `0x000D2D64` | `0x801AD964` | 204 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerTrackPoint](../progress/src/beginEventTimerTrackPoint.c "[[beginEventTimerTrackPoint]]") | 1 |
| `code_801ADA30` | `0x000D2E30` | `0x801ADA30` | 220 bytes | `runtime_overlap_000C7350` | 1: [recordEventTimerTrackEntry](../progress/src/recordEventTimerTrackEntry.c "[[recordEventTimerTrackEntry]]") | 1 |
| `code_801ADB0C` | `0x000D2F0C` | `0x801ADB0C` | 196 bytes | `runtime_overlap_000C7350` | 1: [resetEventTimerForTrackRecord](../progress/src/resetEventTimerForTrackRecord.c "[[resetEventTimerForTrackRecord]]") | 1 |
| `code_801ADBD0` | `0x000D2FD0` | `0x801ADBD0` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADBD0](../src/code_801ADBD0/func_801ADBD0.c "[[func_801ADBD0]]") | 1 |
| `code_801ADBF8` | `0x000D2FF8` | `0x801ADBF8` | 32 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADBF8](../src/code_801ADBF8/func_801ADBF8.c "[[func_801ADBF8]]") | 1 |
| `code_801ADC18` | `0x000D3018` | `0x801ADC18` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADC18](../src/code_801ADC18/func_801ADC18.c "[[func_801ADC18]]") | 1 |
| `code_801ADC74` | `0x000D3074` | `0x801ADC74` | 100 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADC74](../src/code_801ADC74/func_801ADC74.c "[[func_801ADC74]]") | 1 |
| `code_801ADCD8` | `0x000D30D8` | `0x801ADCD8` | 248 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerDisplay](../progress/src/initEventTimerDisplay.c "[[initEventTimerDisplay]]") | 1 |
| `code_801ADDD0` | `0x000D31D0` | `0x801ADDD0` | 24 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADDD0](../src/code_801ADDD0/func_801ADDD0.c "[[func_801ADDD0]]") | 1 |
| `code_801ADDE8` | `0x000D31E8` | `0x801ADDE8` | 24 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADDE8](../src/code_801ADDE8/func_801ADDE8.c "[[func_801ADDE8]]") | 1 |
| `code_801ADE00` | `0x000D3200` | `0x801ADE00` | 268 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerForType](../progress/src/initEventTimerForType.c "[[initEventTimerForType]]") | 1 |
| `code_801ADF0C` | `0x000D330C` | `0x801ADF0C` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADF0C](../src/code_801ADF0C/func_801ADF0C.c "[[func_801ADF0C]]") | 1 |
| `code_801ADF68` | `0x000D3368` | `0x801ADF68` | 172 bytes | `runtime_overlap_000C7350` | 1: [func\_801ADF68](../src/code_801ADF68/func_801ADF68.c "[[func_801ADF68]]") | 1 |
| `code_801AE014` | `0x000D3414` | `0x801AE014` | 220 bytes | `runtime_overlap_000C7350` | 1: [setupEventTypeLabel](../progress/src/setupEventTypeLabel.c "[[setupEventTypeLabel]]") | 1 |
| `code_801AE0F0` | `0x000D34F0` | `0x801AE0F0` | 124 bytes | `runtime_overlap_000C7350` | 1: [func\_801AE0F0](../src/code_801AE0F0/func_801AE0F0.c "[[func_801AE0F0]]") | 1 |
| `code_801AE16C` | `0x000D356C` | `0x801AE16C` | 180 bytes | `runtime_overlap_000C7350` | 1: `func_801AE16C` | 1 |
| `code_801AE3A8` | `0x000D37A8` | `0x801AE3A8` | 240 bytes | `runtime_overlap_000C7350` | 3: [func\_801AE3A8](../src/code_801AE3A8/func_801AE3A8.c "[[func_801AE3A8]]"), [func\_801AE3E0](../progress/src/func_801AE3E0.c "[[func_801AE3E0]]"), [func\_801AE460](../progress/src/func_801AE460.c "[[func_801AE460]]") | 3 |
| `code_801AE498` | `0x000D3898` | `0x801AE498` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801AE498](../src/code_801AE498/func_801AE498.c "[[func_801AE498]]") | 1 |
| `code_801AE4DC` | `0x000D38DC` | `0x801AE4DC` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801AE4DC](../src/code_801AE4DC/func_801AE4DC.c "[[func_801AE4DC]]") | 1 |
| `code_801AE520` | `0x000D3920` | `0x801AE520` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801AE520](../src/code_801AE520/func_801AE520.c "[[func_801AE520]]") | 1 |
| `code_801AE568` | `0x000D3968` | `0x801AE568` | 236 bytes | `runtime_overlap_000C7350` | 1: [drawEventMenu](../progress/src/drawEventMenu.c "[[drawEventMenu]]") | 1 |
| `code_801AE654` | `0x000D3A54` | `0x801AE654` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801AE654](../src/code_801AE654/func_801AE654.c "[[func_801AE654]]") | 1 |
| `code_801AE69C` | `0x000D3A9C` | `0x801AE69C` | 644 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInit](../progress/src/eventTimerInit.c "[[eventTimerInit]]") | 1 |
| `code_801AE920` | `0x000D3D20` | `0x801AE920` | 252 bytes | `runtime_overlap_000C7350` | 1: [eventMenuCursorStep](../progress/src/eventMenuCursorStep.c "[[eventMenuCursorStep]]") | 1 |
| `code_801AEB0C` | `0x000D3F0C` | `0x801AEB0C` | 244 bytes | `runtime_overlap_000C7350` | 1: [eventMenuInputUpdate](../progress/src/eventMenuInputUpdate.c "[[eventMenuInputUpdate]]") | 1 |
| `code_801AEC00` | `0x000D4000` | `0x801AEC00` | 200 bytes | `runtime_overlap_000C7350` | 1: [advanceEventMenuAfterFade](../progress/src/advanceEventMenuAfterFade.c "[[advanceEventMenuAfterFade]]") | 1 |
| `code_801AECC8` | `0x000D40C8` | `0x801AECC8` | 252 bytes | `runtime_overlap_000C7350` | 1: [updateEventActionMenu](../progress/src/updateEventActionMenu.c "[[updateEventActionMenu]]") | 1 |
| `code_801AEEB4` | `0x000D42B4` | `0x801AEEB4` | 244 bytes | `runtime_overlap_000C7350` | 1: [updateEventPromptMenu](../progress/src/updateEventPromptMenu.c "[[updateEventPromptMenu]]") | 1 |
| `code_801AEFA8` | `0x000D43A8` | `0x801AEFA8` | 200 bytes | `runtime_overlap_000C7350` | 1: [eventMenuFadeDispatch](../progress/src/eventMenuFadeDispatch.c "[[eventMenuFadeDispatch]]") | 1 |
| `code_801AF070` | `0x000D4470` | `0x801AF070` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF070](../src/code_801AF070/func_801AF070.c "[[func_801AF070]]") | 1 |
| `code_801AF0B0` | `0x000D44B0` | `0x801AF0B0` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF0B0](../src/code_801AF0B0/func_801AF0B0.c "[[func_801AF0B0]]") | 1 |
| `code_801AF104` | `0x000D4504` | `0x801AF104` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF104](../src/code_801AF104/func_801AF104.c "[[func_801AF104]]") | 1 |
| `code_801AF138` | `0x000D4538` | `0x801AF138` | 108 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF138](../src/code_801AF138/func_801AF138.c "[[func_801AF138]]") | 1 |
| `code_801AF1A4` | `0x000D45A4` | `0x801AF1A4` | 524 bytes | `runtime_overlap_000C7350` | 1: [eventTimerResultUpdate](../progress/src/eventTimerResultUpdate.c "[[eventTimerResultUpdate]]") | 1 |
| `code_801AF3B0` | `0x000D47B0` | `0x801AF3B0` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF3B0](../src/code_801AF3B0/func_801AF3B0.c "[[func_801AF3B0]]") | 1 |
| `code_801AF3F4` | `0x000D47F4` | `0x801AF3F4` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF3F4](../src/code_801AF3F4/func_801AF3F4.c "[[func_801AF3F4]]") | 1 |
| `code_801AF438` | `0x000D4838` | `0x801AF438` | 324 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerHandlers](../progress/src/initEventTimerHandlers.c "[[initEventTimerHandlers]]") | 1 |
| `code_801AF57C` | `0x000D497C` | `0x801AF57C` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF57C](../src/code_801AF57C/func_801AF57C.c "[[func_801AF57C]]") | 1 |
| `code_801AF5BC` | `0x000D49BC` | `0x801AF5BC` | 200 bytes | `runtime_overlap_000C7350` | 1: [tickEventMenuInput](../progress/src/tickEventMenuInput.c "[[tickEventMenuInput]]") | 1 |
| `code_801AF768` | `0x000D4B68` | `0x801AF768` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF768](../src/code_801AF768/func_801AF768.c "[[func_801AF768]]") | 1 |
| `code_801AF7A0` | `0x000D4BA0` | `0x801AF7A0` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF7A0](../src/code_801AF7A0/func_801AF7A0.c "[[func_801AF7A0]]") | 1 |
| `code_801AF7F4` | `0x000D4BF4` | `0x801AF7F4` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF7F4](../src/code_801AF7F4/func_801AF7F4.c "[[func_801AF7F4]]") | 1 |
| `code_801AF828` | `0x000D4C28` | `0x801AF828` | 324 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInitHud](../progress/src/eventTimerInitHud.c "[[eventTimerInitHud]]") | 1 |
| `code_801AF96C` | `0x000D4D6C` | `0x801AF96C` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801AF96C](../src/code_801AF96C/func_801AF96C.c "[[func_801AF96C]]") | 1 |
| `code_801AF9AC` | `0x000D4DAC` | `0x801AF9AC` | 200 bytes | `runtime_overlap_000C7350` | 1: [pollEventMenuConfirm](../progress/src/pollEventMenuConfirm.c "[[pollEventMenuConfirm]]") | 1 |
| `code_801AFB58` | `0x000D4F58` | `0x801AFB58` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFB58](../src/code_801AFB58/func_801AFB58.c "[[func_801AFB58]]") | 1 |
| `code_801AFB90` | `0x000D4F90` | `0x801AFB90` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFB90](../src/code_801AFB90/func_801AFB90.c "[[func_801AFB90]]") | 1 |
| `code_801AFBE4` | `0x000D4FE4` | `0x801AFBE4` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFBE4](../src/code_801AFBE4/func_801AFBE4.c "[[func_801AFBE4]]") | 1 |
| `code_801AFC18` | `0x000D5018` | `0x801AFC18` | 320 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerTasks](../progress/src/initEventTimerTasks.c "[[initEventTimerTasks]]") | 1 |
| `code_801AFD58` | `0x000D5158` | `0x801AFD58` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFD58](../src/code_801AFD58/func_801AFD58.c "[[func_801AFD58]]") | 1 |
| `code_801AFD98` | `0x000D5198` | `0x801AFD98` | 200 bytes | `runtime_overlap_000C7350` | 1: [updateEventMenuTick](../progress/src/updateEventMenuTick.c "[[updateEventMenuTick]]") | 1 |
| `code_801AFF44` | `0x000D5344` | `0x801AFF44` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFF44](../src/code_801AFF44/func_801AFF44.c "[[func_801AFF44]]") | 1 |
| `code_801AFF7C` | `0x000D537C` | `0x801AFF7C` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFF7C](../src/code_801AFF7C/func_801AFF7C.c "[[func_801AFF7C]]") | 1 |
| `code_801AFFD0` | `0x000D53D0` | `0x801AFFD0` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801AFFD0](../src/code_801AFFD0/func_801AFFD0.c "[[func_801AFFD0]]") | 1 |
| `code_801B0004` | `0x000D5404` | `0x801B0004` | 340 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerTasks](../progress/src/setupEventTimerTasks.c "[[setupEventTimerTasks]]") | 1 |
| `code_801B0158` | `0x000D5558` | `0x801B0158` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0158](../src/code_801B0158/func_801B0158.c "[[func_801B0158]]") | 1 |
| `code_801B0198` | `0x000D5598` | `0x801B0198` | 428 bytes | `runtime_overlap_000C7350` | 2: [eventMenuChoiceTick](../progress/src/eventMenuChoiceTick.c "[[eventMenuChoiceTick]]"), [handleEventMenuChoice](../progress/src/handleEventMenuChoice.c "[[handleEventMenuChoice]]") | 2 |
| `code_801B0344` | `0x000D5744` | `0x801B0344` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0344](../src/code_801B0344/func_801B0344.c "[[func_801B0344]]") | 1 |
| `code_801B037C` | `0x000D577C` | `0x801B037C` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801B037C](../src/code_801B037C/func_801B037C.c "[[func_801B037C]]") | 1 |
| `code_801B03D0` | `0x000D57D0` | `0x801B03D0` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801B03D0](../src/code_801B03D0/func_801B03D0.c "[[func_801B03D0]]") | 1 |
| `code_801B0404` | `0x000D5804` | `0x801B0404` | 160 bytes | `runtime_overlap_000C7350` | 1: `func_801B0404` | 0 |
| `code_801B04A4` | `0x000D58A4` | `0x801B04A4` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801B04A4](../src/code_801B04A4/func_801B04A4.c "[[func_801B04A4]]") | 1 |
| `code_801B04D8` | `0x000D58D8` | `0x801B04D8` | 244 bytes | `runtime_overlap_000C7350` | 1: [eventTimerSetupMenu](../progress/src/eventTimerSetupMenu.c "[[eventTimerSetupMenu]]") | 1 |
| `code_801B05CC` | `0x000D59CC` | `0x801B05CC` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801B05CC](../src/code_801B05CC/func_801B05CC.c "[[func_801B05CC]]") | 1 |
| `code_801B0640` | `0x000D5A40` | `0x801B0640` | 100 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0640](../src/code_801B0640/func_801B0640.c "[[func_801B0640]]") | 1 |
| `code_801B06A4` | `0x000D5AA4` | `0x801B06A4` | 396 bytes | `runtime_overlap_000C7350` | 1: [eventTimerUpdateMenu](../progress/src/eventTimerUpdateMenu.c "[[eventTimerUpdateMenu]]") | 1 |
| `code_801B0830` | `0x000D5C30` | `0x801B0830` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0830](../src/code_801B0830/func_801B0830.c "[[func_801B0830]]") | 1 |
| `code_801B0888` | `0x000D5C88` | `0x801B0888` | 152 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0888](../src/code_801B0888/func_801B0888.c "[[func_801B0888]]") | 1 |
| `code_801B0920` | `0x000D5D20` | `0x801B0920` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0920](../src/code_801B0920/func_801B0920.c "[[func_801B0920]]") | 1 |
| `code_801B0958` | `0x000D5D58` | `0x801B0958` | 112 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0958](../src/code_801B0958/func_801B0958.c "[[func_801B0958]]") | 1 |
| `code_801B09C8` | `0x000D5DC8` | `0x801B09C8` | 212 bytes | `runtime_overlap_000C7350` | 3: [func\_801B09C8](../src/code_801B09C8/func_801B09C8.c "[[func_801B09C8]]"), [func\_801B09FC](../progress/src/func_801B09FC.c "[[func_801B09FC]]"), [func\_801B0A4C](../progress/src/func_801B0A4C.c "[[func_801B0A4C]]") | 3 |
| `code_801B0A9C` | `0x000D5E9C` | `0x801B0A9C` | 168 bytes | `runtime_overlap_000C7350` | 1: [updateEventTimerCamera](../progress/src/updateEventTimerCamera.c "[[updateEventTimerCamera]]") | 1 |
| `code_801B0B44` | `0x000D5F44` | `0x801B0B44` | 208 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerFromTarget](../progress/src/initEventTimerFromTarget.c "[[initEventTimerFromTarget]]") | 1 |
| `code_801B0C20` | `0x000D6020` | `0x801B0C20` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0C20](../src/code_801B0C20/func_801B0C20.c "[[func_801B0C20]]") | 1 |
| `code_801B0C48` | `0x000D6048` | `0x801B0C48` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0C48](../src/code_801B0C48/func_801B0C48.c "[[func_801B0C48]]") | 1 |
| `code_801B0CA4` | `0x000D60A4` | `0x801B0CA4` | 268 bytes | `runtime_overlap_000C7350` | 1: [drawEventMenuItems](../progress/src/drawEventMenuItems.c "[[drawEventMenuItems]]") | 1 |
| `code_801B0DB0` | `0x000D61B0` | `0x801B0DB0` | 192 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerIntro](../progress/src/beginEventTimerIntro.c "[[beginEventTimerIntro]]") | 1 |
| `code_801B0E70` | `0x000D6270` | `0x801B0E70` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0E70](../src/code_801B0E70/func_801B0E70.c "[[func_801B0E70]]") | 1 |
| `code_801B0EA4` | `0x000D62A4` | `0x801B0EA4` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0EA4](../src/code_801B0EA4/func_801B0EA4.c "[[func_801B0EA4]]") | 1 |
| `code_801B0EFC` | `0x000D62FC` | `0x801B0EFC` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0EFC](../src/code_801B0EFC/func_801B0EFC.c "[[func_801B0EFC]]") | 1 |
| `code_801B0F70` | `0x000D6370` | `0x801B0F70` | 160 bytes | `runtime_overlap_000C7350` | 1: [func\_801B0F70](../src/code_801B0F70/func_801B0F70.c "[[func_801B0F70]]") | 1 |
| `code_801B1010` | `0x000D6410` | `0x801B1010` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801B1010](../src/code_801B1010/func_801B1010.c "[[func_801B1010]]") | 1 |
| `code_801B1044` | `0x000D6444` | `0x801B1044` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B1044](../src/code_801B1044/func_801B1044.c "[[func_801B1044]]") | 1 |
| `code_801B109C` | `0x000D649C` | `0x801B109C` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B109C](../src/code_801B109C/func_801B109C.c "[[func_801B109C]]") | 1 |
| `code_801B1110` | `0x000D6510` | `0x801B1110` | 872 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimerStandings](../progress/src/drawEventTimerStandings.c "[[drawEventTimerStandings]]") | 1 |
| `code_801B1478` | `0x000D6878` | `0x801B1478` | 480 bytes | `runtime_overlap_000C7350` | 1: [updateEventStandings](../progress/src/updateEventStandings.c "[[updateEventStandings]]") | 1 |
| `code_801B1658` | `0x000D6A58` | `0x801B1658` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801B1658` | 1 |
| `code_801B1708` | `0x000D6B08` | `0x801B1708` | 312 bytes | `runtime_overlap_000C7350` | 1: [loadEventTimerControllerRow](../progress/src/loadEventTimerControllerRow.c "[[loadEventTimerControllerRow]]") | 1 |
| `code_801B1850` | `0x000D6C50` | `0x801B1850` | 164 bytes | `runtime_overlap_000C7350` | 1: [func\_801B1850](../src/code_801B1850/func_801B1850.c "[[func_801B1850]]") | 1 |
| `code_801B18F4` | `0x000D6CF4` | `0x801B18F4` | 232 bytes | `runtime_overlap_000C7350` | 1: [setEventTimerController](../progress/src/setEventTimerController.c "[[setEventTimerController]]") | 1 |
| `code_801B19DC` | `0x000D6DDC` | `0x801B19DC` | 212 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerMenu](../progress/src/setupEventTimerMenu.c "[[setupEventTimerMenu]]") | 1 |
| `code_801B1AB0` | `0x000D6EB0` | `0x801B1AB0` | 856 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimerMenu](../progress/src/drawEventTimerMenu.c "[[drawEventTimerMenu]]") | 1 |
| `code_801B1E08` | `0x000D7208` | `0x801B1E08` | 756 bytes | `runtime_overlap_000C7350` | 1: [updateEventTimerMenu](../progress/src/updateEventTimerMenu.c "[[updateEventTimerMenu]]") | 1 |
| `code_801B20FC` | `0x000D74FC` | `0x801B20FC` | 884 bytes | `runtime_overlap_000C7350` | 1: [updateOptionRow](../progress/src/updateOptionRow.c "[[updateOptionRow]]") | 1 |
| `code_801B2470` | `0x000D7870` | `0x801B2470` | 292 bytes | `runtime_overlap_000C7350` | 1: [applyEventTimerMenuTemplate](../progress/src/applyEventTimerMenuTemplate.c "[[applyEventTimerMenuTemplate]]") | 1 |
| `code_801B2594` | `0x000D7994` | `0x801B2594` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2594](../src/code_801B2594/func_801B2594.c "[[func_801B2594]]") | 1 |
| `code_801B2608` | `0x000D7A08` | `0x801B2608` | 48 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2608](../src/code_801B2608/func_801B2608.c "[[func_801B2608]]") | 1 |
| `code_801B2638` | `0x000D7A38` | `0x801B2638` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2638](../src/code_801B2638/func_801B2638.c "[[func_801B2638]]") | 1 |
| `code_801B2680` | `0x000D7A80` | `0x801B2680` | 256 bytes | `runtime_overlap_000C7350` | 1: [eventTimerRefreshTarget](../progress/src/eventTimerRefreshTarget.c "[[eventTimerRefreshTarget]]") | 1 |
| `code_801B2780` | `0x000D7B80` | `0x801B2780` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2780](../src/code_801B2780/func_801B2780.c "[[func_801B2780]]") | 1 |
| `code_801B27E8` | `0x000D7BE8` | `0x801B27E8` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B27E8](../src/code_801B27E8/func_801B27E8.c "[[func_801B27E8]]") | 1 |
| `code_801B2810` | `0x000D7C10` | `0x801B2810` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2810](../src/code_801B2810/func_801B2810.c "[[func_801B2810]]") | 1 |
| `code_801B2858` | `0x000D7C58` | `0x801B2858` | 140 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2858](../src/code_801B2858/func_801B2858.c "[[func_801B2858]]") | 1 |
| `code_801B28E4` | `0x000D7CE4` | `0x801B28E4` | 144 bytes | `runtime_overlap_000C7350` | 1: [func\_801B28E4](../src/code_801B28E4/func_801B28E4.c "[[func_801B28E4]]") | 1 |
| `code_801B2974` | `0x000D7D74` | `0x801B2974` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2974](../src/code_801B2974/func_801B2974.c "[[func_801B2974]]") | 1 |
| `code_801B29D0` | `0x000D7DD0` | `0x801B29D0` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B29D0](../src/code_801B29D0/func_801B29D0.c "[[func_801B29D0]]") | 1 |
| `code_801B29F8` | `0x000D7DF8` | `0x801B29F8` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B29F8](../src/code_801B29F8/func_801B29F8.c "[[func_801B29F8]]") | 1 |
| `code_801B2A54` | `0x000D7E54` | `0x801B2A54` | 220 bytes | `runtime_overlap_000C7350` | 1: [eventTimerSetupLabel](../progress/src/eventTimerSetupLabel.c "[[eventTimerSetupLabel]]") | 1 |
| `code_801B2B30` | `0x000D7F30` | `0x801B2B30` | 348 bytes | `runtime_overlap_000C7350` | 1: [pollEventConfirm](../progress/src/pollEventConfirm.c "[[pollEventConfirm]]") | 1 |
| `code_801B2C8C` | `0x000D808C` | `0x801B2C8C` | 356 bytes | `runtime_overlap_000C7350` | 2: [drawEventOptionPrompt](../progress/src/drawEventOptionPrompt.c "[[drawEventOptionPrompt]]"), [func\_801B2D68](../progress/src/func_801B2D68.c "[[func_801B2D68]]") | 2 |
| `code_801B2DF0` | `0x000D81F0` | `0x801B2DF0` | 420 bytes | `runtime_overlap_000C7350` | 2: [func\_801B2DF0](../src/code_801B2DF0/func_801B2DF0.c "[[func_801B2DF0]]"), [registerEventTimerTasks](../progress/src/registerEventTimerTasks.c "[[registerEventTimerTasks]]") | 2 |
| `code_801B2F94` | `0x000D8394` | `0x801B2F94` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2F94](../src/code_801B2F94/func_801B2F94.c "[[func_801B2F94]]") | 1 |
| `code_801B2FEC` | `0x000D83EC` | `0x801B2FEC` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B2FEC](../src/code_801B2FEC/func_801B2FEC.c "[[func_801B2FEC]]") | 1 |
| `code_801B3014` | `0x000D8414` | `0x801B3014` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3014](../src/code_801B3014/func_801B3014.c "[[func_801B3014]]") | 1 |
| `code_801B309C` | `0x000D849C` | `0x801B309C` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B309C](../src/code_801B309C/func_801B309C.c "[[func_801B309C]]") | 1 |
| `code_801B30DC` | `0x000D84DC` | `0x801B30DC` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B30DC](../src/code_801B30DC/func_801B30DC.c "[[func_801B30DC]]") | 1 |
| `code_801B3138` | `0x000D8538` | `0x801B3138` | 236 bytes | `runtime_overlap_000C7350` | 2: [checkRecordChecksum](../progress/src/checkRecordChecksum.c "[[checkRecordChecksum]]"), [func\_801B320C](../progress/src/func_801B320C.c "[[func_801B320C]]") | 2 |
| `code_801B3224` | `0x000D8624` | `0x801B3224` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3224](../src/code_801B3224/func_801B3224.c "[[func_801B3224]]") | 1 |
| `code_801B3290` | `0x000D8690` | `0x801B3290` | 308 bytes | `runtime_overlap_000C7350` | 1: `func_801B3290` | 0 |
| `code_801B33C4` | `0x000D87C4` | `0x801B33C4` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B33C4](../src/code_801B33C4/func_801B33C4.c "[[func_801B33C4]]") | 1 |
| `code_801B3424` | `0x000D8824` | `0x801B3424` | 148 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3424](../src/code_801B3424/func_801B3424.c "[[func_801B3424]]") | 1 |
| `code_801B34B8` | `0x000D88B8` | `0x801B34B8` | 208 bytes | `runtime_overlap_000C7350` | 1: `func_801B34B8` | 0 |
| `code_801B3588` | `0x000D8988` | `0x801B3588` | 116 bytes | `runtime_overlap_000C7350` | 1: `func_801B3588` | 0 |
| `code_801B35FC` | `0x000D89FC` | `0x801B35FC` | 284 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerHandlers](../progress/src/setupEventTimerHandlers.c "[[setupEventTimerHandlers]]") | 1 |
| `code_801B3718` | `0x000D8B18` | `0x801B3718` | 632 bytes | `runtime_overlap_000C7350` | 4: [func\_801B3718](../src/code_801B3718/func_801B3718.c "[[func_801B3718]]"), [updateEventMenuState](../progress/src/updateEventMenuState.c "[[updateEventMenuState]]"), [func\_801B3850](../progress/src/func_801B3850.c "[[func_801B3850]]"), [func\_801B38E8](../progress/src/func_801B38E8.c "[[func_801B38E8]]") | 4 |
| `code_801B3990` | `0x000D8D90` | `0x801B3990` | 156 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3990](../src/code_801B3990/func_801B3990.c "[[func_801B3990]]") | 1 |
| `code_801B3A2C` | `0x000D8E2C` | `0x801B3A2C` | 384 bytes | `runtime_overlap_000C7350` | 1: [finishEventRecord](../progress/src/finishEventRecord.c "[[finishEventRecord]]") | 1 |
| `code_801B3BAC` | `0x000D8FAC` | `0x801B3BAC` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3BAC](../src/code_801B3BAC/func_801B3BAC.c "[[func_801B3BAC]]") | 1 |
| `code_801B3BFC` | `0x000D8FFC` | `0x801B3BFC` | 104 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3BFC](../src/code_801B3BFC/func_801B3BFC.c "[[func_801B3BFC]]") | 1 |
| `code_801B3C64` | `0x000D9064` | `0x801B3C64` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3C64](../src/code_801B3C64/func_801B3C64.c "[[func_801B3C64]]") | 1 |
| `code_801B3CB4` | `0x000D90B4` | `0x801B3CB4` | 132 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3CB4](../src/code_801B3CB4/func_801B3CB4.c "[[func_801B3CB4]]") | 1 |
| `code_801B3D38` | `0x000D9138` | `0x801B3D38` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3D38](../src/code_801B3D38/func_801B3D38.c "[[func_801B3D38]]") | 1 |
| `code_801B3D84` | `0x000D9184` | `0x801B3D84` | 176 bytes | `runtime_overlap_000C7350` | 1: `func_801B3D84` | 1 |
| `code_801B3E34` | `0x000D9234` | `0x801B3E34` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3E34](../src/code_801B3E34/func_801B3E34.c "[[func_801B3E34]]") | 1 |
| `code_801B3E74` | `0x000D9274` | `0x801B3E74` | 128 bytes | `runtime_overlap_000C7350` | 2: [func\_801B3E74](../src/code_801B3E74/func_801B3E74.c "[[func_801B3E74]]"), [func\_801B3ED0](../progress/src/func_801B3ED0.c "[[func_801B3ED0]]") | 2 |
| `code_801B3EF4` | `0x000D92F4` | `0x801B3EF4` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B3EF4](../src/code_801B3EF4/func_801B3EF4.c "[[func_801B3EF4]]") | 1 |
| `code_801B3F60` | `0x000D9360` | `0x801B3F60` | 260 bytes | `runtime_overlap_000C7350` | 1: `func_801B3F60` | 0 |
| `code_801B4064` | `0x000D9464` | `0x801B4064` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B4064](../src/code_801B4064/func_801B4064.c "[[func_801B4064]]") | 1 |
| `code_801B40C4` | `0x000D94C4` | `0x801B40C4` | 160 bytes | `runtime_overlap_000C7350` | 1: [func\_801B40C4](../src/code_801B40C4/func_801B40C4.c "[[func_801B40C4]]") | 1 |
| `code_801B4164` | `0x000D9564` | `0x801B4164` | 208 bytes | `runtime_overlap_000C7350` | 1: `func_801B4164` | 0 |
| `code_801B4234` | `0x000D9634` | `0x801B4234` | 288 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInitMenuHandlers](../progress/src/eventTimerInitMenuHandlers.c "[[eventTimerInitMenuHandlers]]") | 1 |
| `code_801B4354` | `0x000D9754` | `0x801B4354` | 908 bytes | `runtime_overlap_000C7350` | 4: [func\_801B4354](../src/code_801B4354/func_801B4354.c "[[func_801B4354]]"), [updateEventMenuInput](../progress/src/updateEventMenuInput.c "[[updateEventMenuInput]]"), [updateEventMenuSelect](../progress/src/updateEventMenuSelect.c "[[updateEventMenuSelect]]"), [updateEventConfirm](../progress/src/updateEventConfirm.c "[[updateEventConfirm]]") | 4 |
| `code_801B46E0` | `0x000D9AE0` | `0x801B46E0` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B46E0](../src/code_801B46E0/func_801B46E0.c "[[func_801B46E0]]") | 1 |
| `code_801B4720` | `0x000D9B20` | `0x801B4720` | 88 bytes | `runtime_overlap_000C7350` | 1: [func\_801B4720](../src/code_801B4720/func_801B4720.c "[[func_801B4720]]") | 1 |
| `code_801B4778` | `0x000D9B78` | `0x801B4778` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B4778](../src/code_801B4778/func_801B4778.c "[[func_801B4778]]") | 1 |
| `code_801B47B8` | `0x000D9BB8` | `0x801B47B8` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B47B8](../src/code_801B47B8/func_801B47B8.c "[[func_801B47B8]]") | 1 |
| `code_801B4814` | `0x000D9C14` | `0x801B4814` | 196 bytes | `runtime_overlap_000C7350` | 2: [func\_801B4814](../src/code_801B4814/func_801B4814.c "[[func_801B4814]]"), `func_801B48A4` | 1 |
| `code_801B48D8` | `0x000D9CD8` | `0x801B48D8` | 80 bytes | `runtime_overlap_000C7350` | 1: `func_801B48D8` | 1 |
| `code_801B4928` | `0x000D9D28` | `0x801B4928` | 328 bytes | `runtime_overlap_000C7350` | 1: [pollEventRecordLoad](../progress/src/pollEventRecordLoad.c "[[pollEventRecordLoad]]") | 1 |
| `code_801B4A70` | `0x000D9E70` | `0x801B4A70` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B4A70](../src/code_801B4A70/func_801B4A70.c "[[func_801B4A70]]") | 1 |
| `code_801B4ACC` | `0x000D9ECC` | `0x801B4ACC` | 196 bytes | `runtime_overlap_000C7350` | 1: [eventTimerStepCommand](../progress/src/eventTimerStepCommand.c "[[eventTimerStepCommand]]") | 1 |
| `code_801B4B90` | `0x000D9F90` | `0x801B4B90` | 224 bytes | `runtime_overlap_000C7350` | 1: [updateEventRecordAvailability](../progress/src/updateEventRecordAvailability.c "[[updateEventRecordAvailability]]") | 1 |
| `code_801B4C70` | `0x000DA070` | `0x801B4C70` | 116 bytes | `runtime_overlap_000C7350` | 1: `func_801B4C70` | 0 |
| `code_801B4CE4` | `0x000DA0E4` | `0x801B4CE4` | 316 bytes | `runtime_overlap_000C7350` | 1: [initEventRoundTimers](../progress/src/initEventRoundTimers.c "[[initEventRoundTimers]]") | 1 |
| `code_801B4E20` | `0x000DA220` | `0x801B4E20` | 588 bytes | `runtime_overlap_000C7350` | 2: [startRoundAfterFade](../progress/src/startRoundAfterFade.c "[[startRoundAfterFade]]"), [updateEventRoundState](../progress/src/updateEventRoundState.c "[[updateEventRoundState]]") | 2 |
| `code_801B506C` | `0x000DA46C` | `0x801B506C` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B506C](../src/code_801B506C/func_801B506C.c "[[func_801B506C]]") | 1 |
| `code_801B50AC` | `0x000DA4AC` | `0x801B50AC` | 224 bytes | `runtime_overlap_000C7350` | 2: [func\_801B50AC](../src/code_801B50AC/func_801B50AC.c "[[func_801B50AC]]"), [func\_801B50F4](../progress/src/func_801B50F4.c "[[func_801B50F4]]") | 2 |
| `code_801B518C` | `0x000DA58C` | `0x801B518C` | 356 bytes | `runtime_overlap_000C7350` | 1: [updateEventRecordSave](../progress/src/updateEventRecordSave.c "[[updateEventRecordSave]]") | 1 |
| `code_801B52F0` | `0x000DA6F0` | `0x801B52F0` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801B52F0](../src/code_801B52F0/func_801B52F0.c "[[func_801B52F0]]") | 1 |
| `code_801B5340` | `0x000DA740` | `0x801B5340` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B5340](../src/code_801B5340/func_801B5340.c "[[func_801B5340]]") | 1 |
| `code_801B53A0` | `0x000DA7A0` | `0x801B53A0` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801B53A0](../src/code_801B53A0/func_801B53A0.c "[[func_801B53A0]]") | 1 |
| `code_801B53F0` | `0x000DA7F0` | `0x801B53F0` | 124 bytes | `runtime_overlap_000C7350` | 1: [func\_801B53F0](../src/code_801B53F0/func_801B53F0.c "[[func_801B53F0]]") | 1 |
| `code_801B546C` | `0x000DA86C` | `0x801B546C` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B546C](../src/code_801B546C/func_801B546C.c "[[func_801B546C]]") | 1 |
| `code_801B54B4` | `0x000DA8B4` | `0x801B54B4` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801B54B4](../src/code_801B54B4/func_801B54B4.c "[[func_801B54B4]]") | 1 |
| `code_801B5500` | `0x000DA900` | `0x801B5500` | 584 bytes | `runtime_overlap_000C7350` | 3: `func_801B5500`, [updateEventRecordMenu](../progress/src/updateEventRecordMenu.c "[[updateEventRecordMenu]]"), [handleEventRecordConfirm](../progress/src/handleEventRecordConfirm.c "[[handleEventRecordConfirm]]") | 3 |
| `code_801B5748` | `0x000DAB48` | `0x801B5748` | 64 bytes | `runtime_overlap_000C7350` | 1: [func\_801B5748](../src/code_801B5748/func_801B5748.c "[[func_801B5748]]") | 1 |
| `code_801B5788` | `0x000DAB88` | `0x801B5788` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B5788](../src/code_801B5788/func_801B5788.c "[[func_801B5788]]") | 1 |
| `code_801B57EC` | `0x000DABEC` | `0x801B57EC` | 344 bytes | `runtime_overlap_000C7350` | 1: `func_801B57EC` | 0 |
| `code_801B594C` | `0x000DAD4C` | `0x801B594C` | 80 bytes | `runtime_overlap_000C7350` | 1: [func\_801B594C](../src/code_801B594C/func_801B594C.c "[[func_801B594C]]") | 1 |
| `code_801B5A6C` | `0x000DAE6C` | `0x801B5A6C` | 212 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerLabel](../progress/src/beginEventTimerLabel.c "[[beginEventTimerLabel]]") | 1 |
| `code_801B5B40` | `0x000DAF40` | `0x801B5B40` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B5B40](../src/code_801B5B40/func_801B5B40.c "[[func_801B5B40]]") | 1 |
| `code_801B5BA0` | `0x000DAFA0` | `0x801B5BA0` | 212 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerTargetPanel](../progress/src/initEventTimerTargetPanel.c "[[initEventTimerTargetPanel]]") | 1 |
| `code_801B5C74` | `0x000DB074` | `0x801B5C74` | 96 bytes | `runtime_overlap_000C7350` | 1: [eventTimerPanelUpdate](../progress/src/eventTimerPanelUpdate.c "[[eventTimerPanelUpdate]]") | 1 |
| `code_801B5CD4` | `0x000DB0D4` | `0x801B5CD4` | 220 bytes | `runtime_overlap_000C7350` | 1: [beginEventTimerTarget](../progress/src/beginEventTimerTarget.c "[[beginEventTimerTarget]]") | 1 |
| `code_801B5DB0` | `0x000DB1B0` | `0x801B5DB0` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B5DB0](../src/code_801B5DB0/func_801B5DB0.c "[[func_801B5DB0]]") | 1 |
| `code_801B5E10` | `0x000DB210` | `0x801B5E10` | 388 bytes | `runtime_overlap_000C7350` | 2: [queueHudRowDraws](../progress/src/queueHudRowDraws.c "[[queueHudRowDraws]]"), [func\_801B5F48](../progress/src/func_801B5F48.c "[[func_801B5F48]]") | 2 |
| `code_801B5F94` | `0x000DB394` | `0x801B5F94` | 344 bytes | `runtime_overlap_000C7350` | 1: [queueEventMenuLabels](../progress/src/queueEventMenuLabels.c "[[queueEventMenuLabels]]") | 1 |
| `code_801B60EC` | `0x000DB4EC` | `0x801B60EC` | 56 bytes | `runtime_overlap_000C7350` | 1: [func\_801B60EC](../src/code_801B60EC/func_801B60EC.c "[[func_801B60EC]]") | 1 |
| `code_801B6124` | `0x000DB524` | `0x801B6124` | 312 bytes | `runtime_overlap_000C7350` | 1: [queueEventRowDraws](../progress/src/queueEventRowDraws.c "[[queueEventRowDraws]]") | 1 |
| `code_801B625C` | `0x000DB65C` | `0x801B625C` | 312 bytes | `runtime_overlap_000C7350` | 1: [eventTimerQueueMenuItems](../progress/src/eventTimerQueueMenuItems.c "[[eventTimerQueueMenuItems]]") | 1 |
| `code_801B63A0` | `0x000DB7A0` | `0x801B63A0` | 244 bytes | `runtime_overlap_000C7350` | 1: `func_801B63A0` | 0 |
| `code_801B6494` | `0x000DB894` | `0x801B6494` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B6494](../src/code_801B6494/func_801B6494.c "[[func_801B6494]]") | 1 |
| `code_801B64BC` | `0x000DB8BC` | `0x801B64BC` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B64BC](../src/code_801B64BC/func_801B64BC.c "[[func_801B64BC]]") | 1 |
| `code_801B64E8` | `0x000DB8E8` | `0x801B64E8` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B64E8](../src/code_801B64E8/func_801B64E8.c "[[func_801B64E8]]") | 1 |
| `code_801B6514` | `0x000DB914` | `0x801B6514` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B6514](../src/code_801B6514/func_801B6514.c "[[func_801B6514]]") | 1 |
| `code_801B6540` | `0x000DB940` | `0x801B6540` | 996 bytes | `runtime_overlap_000C7350` | 1: [eventTimerDrawPlayerRow](../progress/src/eventTimerDrawPlayerRow.c "[[eventTimerDrawPlayerRow]]") | 1 |
| `code_801B6924` | `0x000DBD24` | `0x801B6924` | 208 bytes | `runtime_overlap_000C7350` | 1: [enterEventTimerRow](../progress/src/enterEventTimerRow.c "[[enterEventTimerRow]]") | 1 |
| `code_801B69F4` | `0x000DBDF4` | `0x801B69F4` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B69F4](../src/code_801B69F4/func_801B69F4.c "[[func_801B69F4]]") | 1 |
| `code_801B6A1C` | `0x000DBE1C` | `0x801B6A1C` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B6A1C](../src/code_801B6A1C/func_801B6A1C.c "[[func_801B6A1C]]") | 1 |
| `code_801B6A48` | `0x000DBE48` | `0x801B6A48` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B6A48](../src/code_801B6A48/func_801B6A48.c "[[func_801B6A48]]") | 1 |
| `code_801B6A74` | `0x000DBE74` | `0x801B6A74` | 44 bytes | `runtime_overlap_000C7350` | 1: [func\_801B6A74](../src/code_801B6A74/func_801B6A74.c "[[func_801B6A74]]") | 1 |
| `code_801B6AA0` | `0x000DBEA0` | `0x801B6AA0` | 604 bytes | `runtime_overlap_000C7350` | 1: [eventTimerRowUpdate](../progress/src/eventTimerRowUpdate.c "[[eventTimerRowUpdate]]") | 1 |
| `code_801B6CFC` | `0x000DC0FC` | `0x801B6CFC` | 840 bytes | `runtime_overlap_000C7350` | 2: `func_801B6CFC`, `loadEventRecordData` | 0 |
| `code_801B7044` | `0x000DC444` | `0x801B7044` | 172 bytes | `runtime_overlap_000C7350` | 2: [func\_801B7044](../src/code_801B7044/func_801B7044.c "[[func_801B7044]]"), [copyEventControllerRow](../progress/src/copyEventControllerRow.c "[[copyEventControllerRow]]") | 2 |
| `code_801B70F0` | `0x000DC4F0` | `0x801B70F0` | 44 bytes | `runtime_overlap_000C7350` | 1: `func_801B70F0` | 0 |
| `code_801B7120` | `0x000DC520` | `0x801B7120` | 40 bytes | `runtime_overlap_000C7350` | 1: [eventTimerDrawFrame](../progress/src/eventTimerDrawFrame.c "[[eventTimerDrawFrame]]") | 1 |
| `code_801B7244` | `0x000DC644` | `0x801B7244` | 68 bytes | `runtime_overlap_000C7350` | 1: [func\_801B7244](../src/code_801B7244/func_801B7244.c "[[func_801B7244]]") | 1 |
| `code_801B7288` | `0x000DC688` | `0x801B7288` | 1,232 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimerText](../progress/src/drawEventTimerText.c "[[drawEventTimerText]]") | 1 |
| `code_801B7758` | `0x000DCB58` | `0x801B7758` | 216 bytes | `runtime_overlap_000C7350` | 1: [initEventTimerLapLabel](../progress/src/initEventTimerLapLabel.c "[[initEventTimerLapLabel]]") | 1 |
| `code_801B7830` | `0x000DCC30` | `0x801B7830` | 232 bytes | `runtime_overlap_000C7350` | 1: [eventTimerInitLabel](../progress/src/eventTimerInitLabel.c "[[eventTimerInitLabel]]") | 1 |
| `code_801B7918` | `0x000DCD18` | `0x801B7918` | 232 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerStartState](../progress/src/setupEventTimerStartState.c "[[setupEventTimerStartState]]") | 1 |
| `code_801B7A00` | `0x000DCE00` | `0x801B7A00` | 136 bytes | `runtime_overlap_000C7350` | 1: [func\_801B7A00](../src/code_801B7A00/func_801B7A00.c "[[func_801B7A00]]") | 1 |
| `code_801B7A88` | `0x000DCE88` | `0x801B7A88` | 860 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimer](../progress/src/drawEventTimer.c "[[drawEventTimer]]") | 1 |
| `code_801B7DE4` | `0x000DD1E4` | `0x801B7DE4` | 144 bytes | `runtime_overlap_000C7350` | 1: [func\_801B7DE4](../src/code_801B7DE4/func_801B7DE4.c "[[func_801B7DE4]]") | 1 |
| `code_801B7E74` | `0x000DD274` | `0x801B7E74` | 1,212 bytes | `runtime_overlap_000C7350` | 1: [eventTimerMenuUpdate](../progress/src/eventTimerMenuUpdate.c "[[eventTimerMenuUpdate]]") | 1 |
| `code_801B8330` | `0x000DD730` | `0x801B8330` | 280 bytes | `runtime_overlap_000C7350` | 1: [eventTimerRefreshText](../progress/src/eventTimerRefreshText.c "[[eventTimerRefreshText]]") | 1 |
| `code_801B8448` | `0x000DD848` | `0x801B8448` | 280 bytes | `runtime_overlap_000C7350` | 1: [formatEventTimerText](../progress/src/formatEventTimerText.c "[[formatEventTimerText]]") | 1 |
| `code_801B8560` | `0x000DD960` | `0x801B8560` | 280 bytes | `runtime_overlap_000C7350` | 1: [eventTimerPrepareHud](../progress/src/eventTimerPrepareHud.c "[[eventTimerPrepareHud]]") | 1 |
| `code_801B8678` | `0x000DDA78` | `0x801B8678` | 364 bytes | `runtime_overlap_000C7350` | 1: [eventTimerDrawHud](../progress/src/eventTimerDrawHud.c "[[eventTimerDrawHud]]") | 1 |
| `code_801B87E4` | `0x000DDBE4` | `0x801B87E4` | 548 bytes | `runtime_overlap_000C7350` | 1: [randomizeEventTimers](../progress/src/randomizeEventTimers.c "[[randomizeEventTimers]]") | 1 |
| `code_801B8A08` | `0x000DDE08` | `0x801B8A08` | 640 bytes | `runtime_overlap_000C7350` | 1: [rollCarTimes](../progress/src/rollCarTimes.c "[[rollCarTimes]]") | 1 |
| `code_801B8C88` | `0x000DE088` | `0x801B8C88` | 400 bytes | `runtime_overlap_000C7350` | 1: [setupCarRankings](../progress/src/setupCarRankings.c "[[setupCarRankings]]") | 1 |
| `code_801B8E18` | `0x000DE218` | `0x801B8E18` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B8E18](../src/code_801B8E18/func_801B8E18.c "[[func_801B8E18]]") | 1 |
| `code_801B8E40` | `0x000DE240` | `0x801B8E40` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801B8E40](../src/code_801B8E40/func_801B8E40.c "[[func_801B8E40]]") | 1 |
| `code_801B8EB4` | `0x000DE2B4` | `0x801B8EB4` | 92 bytes | `runtime_overlap_000C7350` | 1: [func\_801B8EB4](../src/code_801B8EB4/func_801B8EB4.c "[[func_801B8EB4]]") | 1 |
| `code_801B8F10` | `0x000DE310` | `0x801B8F10` | 100 bytes | `runtime_overlap_000C7350` | 1: [func\_801B8F10](../src/code_801B8F10/func_801B8F10.c "[[func_801B8F10]]") | 1 |
| `code_801B8F74` | `0x000DE374` | `0x801B8F74` | 1,544 bytes | `runtime_overlap_000C7350` | 1: [drawEventStandings](../progress/src/drawEventStandings.c "[[drawEventStandings]]") | 1 |
| `code_801B957C` | `0x000DE97C` | `0x801B957C` | 904 bytes | `runtime_overlap_000C7350` | 1: [simulateRivalTimes](../progress/src/simulateRivalTimes.c "[[simulateRivalTimes]]") | 1 |
| `code_801B9904` | `0x000DED04` | `0x801B9904` | 696 bytes | `runtime_overlap_000C7350` | 1: [rankEventTimes](../progress/src/rankEventTimes.c "[[rankEventTimes]]") | 1 |
| `code_801B9BBC` | `0x000DEFBC` | `0x801B9BBC` | 144 bytes | `runtime_overlap_000C7350` | 1: [initRankingScreen](../progress/src/initRankingScreen.c "[[initRankingScreen]]") | 1 |
| `code_801B9C4C` | `0x000DF04C` | `0x801B9C4C` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9C4C](../src/code_801B9C4C/func_801B9C4C.c "[[func_801B9C4C]]") | 1 |
| `code_801B9C74` | `0x000DF074` | `0x801B9C74` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9C74](../src/code_801B9C74/func_801B9C74.c "[[func_801B9C74]]") | 1 |
| `code_801B9CD4` | `0x000DF0D4` | `0x801B9CD4` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9CD4](../src/code_801B9CD4/func_801B9CD4.c "[[func_801B9CD4]]") | 1 |
| `code_801B9D1C` | `0x000DF11C` | `0x801B9D1C` | 244 bytes | `runtime_overlap_000C7350` | 1: [initEventFadeInTasks](../progress/src/initEventFadeInTasks.c "[[initEventFadeInTasks]]") | 1 |
| `code_801B9E10` | `0x000DF210` | `0x801B9E10` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9E10](../src/code_801B9E10/func_801B9E10.c "[[func_801B9E10]]") | 1 |
| `code_801B9E38` | `0x000DF238` | `0x801B9E38` | 96 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9E38](../src/code_801B9E38/func_801B9E38.c "[[func_801B9E38]]") | 1 |
| `code_801B9E98` | `0x000DF298` | `0x801B9E98` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9E98](../src/code_801B9E98/func_801B9E98.c "[[func_801B9E98]]") | 1 |
| `code_801B9EE0` | `0x000DF2E0` | `0x801B9EE0` | 84 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9EE0](../src/code_801B9EE0/func_801B9EE0.c "[[func_801B9EE0]]") | 1 |
| `code_801B9F34` | `0x000DF334` | `0x801B9F34` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9F34](../src/code_801B9F34/func_801B9F34.c "[[func_801B9F34]]") | 1 |
| `code_801B9F5C` | `0x000DF35C` | `0x801B9F5C` | 116 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9F5C](../src/code_801B9F5C/func_801B9F5C.c "[[func_801B9F5C]]") | 1 |
| `code_801B9FD0` | `0x000DF3D0` | `0x801B9FD0` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801B9FD0](../src/code_801B9FD0/func_801B9FD0.c "[[func_801B9FD0]]") | 1 |
| `code_801BA018` | `0x000DF418` | `0x801BA018` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801BA018](../src/code_801BA018/func_801BA018.c "[[func_801BA018]]") | 1 |
| `code_801BA060` | `0x000DF460` | `0x801BA060` | 76 bytes | `runtime_overlap_000C7350` | 1: [func\_801BA060](../src/code_801BA060/func_801BA060.c "[[func_801BA060]]") | 1 |
| `code_801BA0AC` | `0x000DF4AC` | `0x801BA0AC` | 2,384 bytes | `runtime_overlap_000C7350` | 1: `func_801BA0AC` | 0 |
| `code_801BA9FC` | `0x000DFDFC` | `0x801BA9FC` | 400 bytes | `runtime_overlap_000C7350` | 1: [setupEventCarSlot](../progress/src/setupEventCarSlot.c "[[setupEventCarSlot]]") | 1 |
| `code_801BAB8C` | `0x000DFF8C` | `0x801BAB8C` | 72 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAB8C](../src/code_801BAB8C/func_801BAB8C.c "[[func_801BAB8C]]") | 1 |
| `code_801BABD4` | `0x000DFFD4` | `0x801BABD4` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BABD4](../src/code_801BABD4/func_801BABD4.c "[[func_801BABD4]]") | 1 |
| `code_801BAC08` | `0x000E0008` | `0x801BAC08` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAC08](../src/code_801BAC08/func_801BAC08.c "[[func_801BAC08]]") | 1 |
| `code_801BAC3C` | `0x000E003C` | `0x801BAC3C` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAC3C](../src/code_801BAC3C/func_801BAC3C.c "[[func_801BAC3C]]") | 1 |
| `code_801BAC70` | `0x000E0070` | `0x801BAC70` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAC70](../src/code_801BAC70/func_801BAC70.c "[[func_801BAC70]]") | 1 |
| `code_801BACA4` | `0x000E00A4` | `0x801BACA4` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BACA4](../src/code_801BACA4/func_801BACA4.c "[[func_801BACA4]]") | 1 |
| `code_801BACD8` | `0x000E00D8` | `0x801BACD8` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BACD8](../src/code_801BACD8/func_801BACD8.c "[[func_801BACD8]]") | 1 |
| `code_801BAD0C` | `0x000E010C` | `0x801BAD0C` | 52 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAD0C](../src/code_801BAD0C/func_801BAD0C.c "[[func_801BAD0C]]") | 1 |
| `code_801BAD40` | `0x000E0140` | `0x801BAD40` | 168 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAD40](../src/code_801BAD40/func_801BAD40.c "[[func_801BAD40]]") | 1 |
| `code_801BADE8` | `0x000E01E8` | `0x801BADE8` | 40 bytes | `runtime_overlap_000C7350` | 1: [func\_801BADE8](../src/code_801BADE8/func_801BADE8.c "[[func_801BADE8]]") | 1 |
| `code_801BAE10` | `0x000E0210` | `0x801BAE10` | 244 bytes | `runtime_overlap_000C7350` | 1: [drawEventTimerSprite](../progress/src/drawEventTimerSprite.c "[[drawEventTimerSprite]]") | 1 |
| `code_801BAF04` | `0x000E0304` | `0x801BAF04` | 172 bytes | `runtime_overlap_000C7350` | 1: [func\_801BAF04](../src/code_801BAF04/func_801BAF04.c "[[func_801BAF04]]") | 1 |
| `code_801BAFB0` | `0x000E03B0` | `0x801BAFB0` | 192 bytes | `runtime_overlap_000C7350` | 1: [setupEventTimerTarget](../progress/src/setupEventTimerTarget.c "[[setupEventTimerTarget]]") | 1 |

118 more are in decompdecomp.
