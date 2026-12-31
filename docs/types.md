# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_debugSpriteObj` | 132 | 436 bytes | 31 | 674: [gameMainLoop](../progress/src/gameMainLoop.c "[[gameMainLoop]]"), [initDebugSprite](../progress/src/initDebugSprite.c "[[initDebugSprite]]"), [debugSpriteEditTick](../progress/src/debugSpriteEditTick.c "[[debugSpriteEditTick]]"), [debugTcbViewTick](../progress/src/debugTcbViewTick.c "[[debugTcbViewTick]]"), [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]"), … |
| `S_gEventTimerCameraConfig` | 78 | 1,004 bytes | 15 | 177: [recordEventTimerEntry](../progress/src/recordEventTimerEntry.c "[[recordEventTimerEntry]]"), [countdownEventTimerTick](../progress/src/countdownEventTimerTick.c "[[countdownEventTimerTick]]"), [resetEventTimers](../progress/src/resetEventTimers.c "[[resetEventTimers]]"), [enterReplayIdleState](../progress/src/enterReplayIdleState.c "[[enterReplayIdleState]]"), [eventTimerLabelFadeIn](../progress/src/eventTimerLabelFadeIn.c "[[eventTimerLabelFadeIn]]"), … |
| `S_updateEventTimerControl_arg1` | 159 | 1,004 bytes | 0 | 70: [updateEventTimerControl](../progress/src/updateEventTimerControl.c "[[updateEventTimerControl]]"), [updateEventTimerActor](../progress/src/updateEventTimerActor.c "[[updateEventTimerActor]]"), [eventTimerStartPathActor](../progress/src/eventTimerStartPathActor.c "[[eventTimerStartPathActor]]"), [startEventTimerActor](../progress/src/startEventTimerActor.c "[[startEventTimerActor]]"), [startDemoCarPath](../progress/src/startDemoCarPath.c "[[startDemoCarPath]]"), … |
| `S_gTimerCompletedMask` | 2 | 290 bytes | 0 | 55: [eventTimerWaitForSlots](../progress/src/eventTimerWaitForSlots.c "[[eventTimerWaitForSlots]]"), [resetEventTimers](../progress/src/resetEventTimers.c "[[resetEventTimers]]"), [eventTimerBeginEvent](../progress/src/eventTimerBeginEvent.c "[[eventTimerBeginEvent]]"), [tickEventCountdownComplete](../progress/src/tickEventCountdownComplete.c "[[tickEventCountdownComplete]]"), [setupEventTimerForType](../progress/src/setupEventTimerForType.c "[[setupEventTimerForType]]"), … |
| `S_gTimerPathEntries` | 58 | 284 bytes | 0 | 41: [updateEventTimerLapProgress](../progress/src/updateEventTimerLapProgress.c "[[updateEventTimerLapProgress]]"), [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]"), [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]"), [findNearbyEventTimer](../progress/src/findNearbyEventTimer.c "[[findNearbyEventTimer]]"), [steerActorAlongTrack](../progress/src/steerActorAlongTrack.c "[[steerActorAlongTrack]]"), … |
| `S_resetAudioChannel_arg0` | 83 | 287 bytes | 0 | 31: [resetAudioChannel](../progress/src/resetAudioChannel.c "[[resetAudioChannel]]"), [audioLoadVoiceEnvelope](../progress/src/audioLoadVoiceEnvelope.c "[[audioLoadVoiceEnvelope]]"), [audioParseRampCmd](../progress/src/audioParseRampCmd.c "[[audioParseRampCmd]]"), [audioParseVoiceEnvelopeCmd](../progress/src/audioParseVoiceEnvelopeCmd.c "[[audioParseVoiceEnvelopeCmd]]"), [audioAllocChannelFromStream](../progress/src/audioAllocChannelFromStream.c "[[audioAllocChannelFromStream]]"), … |
| `S_gEventTimerLabels` | 73 | 3,222 bytes | 0 | 30: [eventTimerDrawResultList](../progress/src/eventTimerDrawResultList.c "[[eventTimerDrawResultList]]"), [updateEventResultDisplay](../progress/src/updateEventResultDisplay.c "[[updateEventResultDisplay]]"), [eventTimerLabelSlideTick](../progress/src/eventTimerLabelSlideTick.c "[[eventTimerLabelSlideTick]]"), [blinkEventTimerLabel](../progress/src/blinkEventTimerLabel.c "[[blinkEventTimerLabel]]"), [stepEventTimerFade](../progress/src/stepEventTimerFade.c "[[stepEventTimerFade]]"), … |
| `S_gEventTimerControllerRows` | 11 | 22 bytes | 0 | 26: [setupMachineEventTimer](../progress/src/setupMachineEventTimer.c "[[setupMachineEventTimer]]"), [eventTimerInitView](../progress/src/eventTimerInitView.c "[[eventTimerInitView]]"), [initReplayMachine1](../progress/src/initReplayMachine1.c "[[initReplayMachine1]]"), [initReplayMachineTimer](../progress/src/initReplayMachineTimer.c "[[initReplayMachineTimer]]"), [resetEventTimerControllerRow](../progress/src/resetEventTimerControllerRow.c "[[resetEventTimerControllerRow]]"), … |
| `S_gRumblePaks` | 13 | 102 bytes | 0 | 23: `osPfsFreeBlocks`, `osPfsNumFiles`, `osPfsFileState`, `osPfsDeleteFile`, [\_\_osPfsReleasePages](../src/libultra/pfs/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), … |
| `S_beginEventTimerPathSetup_ret` | 15 | 56 bytes | 0 | 21: [updateRacePosition](../progress/src/updateRacePosition.c "[[updateRacePosition]]"), `eventTimerCheckpointHit`, [updateEventTimerLapProgress](../progress/src/updateEventTimerLapProgress.c "[[updateEventTimerLapProgress]]"), `func_8001DB58`, [buildTrackHeadings](../progress/src/buildTrackHeadings.c "[[buildTrackHeadings]]"), … |
| `S_gSfxVoices` | 29 | 122 bytes | 2 | 20: [initAudioSystem](../progress/src/initAudioSystem.c "[[initAudioSystem]]"), [func\_80041FA4](../src/main/func_80041FA4.c "[[func_80041FA4]]"), [eventTimerStartMusic](../progress/src/eventTimerStartMusic.c "[[eventTimerStartMusic]]"), [stopEventMusic](../progress/src/stopEventMusic.c "[[stopEventMusic]]"), [sfxStart](../progress/src/sfxStart.c "[[sfxStart]]"), … |
| `S_gAudioSynthState` | 19 | 76 bytes | 0 | 18: [alSynAddPlayer](../src/audio/alSynAddPlayer.c "[[alSynAddPlayer]]"), `_allocatePVoice`, `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, … |
| `S_gDrawFrameDlBufs` | 22 | 88 bytes | 0 | 17: `gfxThreadEntry`, [emitEventTimerGfxSetup](../progress/src/emitEventTimerGfxSetup.c "[[emitEventTimerGfxSetup]]"), [gfxSetupSceneState](../progress/src/gfxSetupSceneState.c "[[gfxSetupSceneState]]"), [emitGfxSegmentSetup](../progress/src/emitGfxSegmentSetup.c "[[emitGfxSegmentSetup]]"), [clearRenderBuffers](../progress/src/clearRenderBuffers.c "[[clearRenderBuffers]]"), … |
| `S_eventTimerPhase` | 2 | 2 bytes | 0 | 15: [gameMainLoop](../progress/src/gameMainLoop.c "[[gameMainLoop]]"), [eventTimerWaitForSlots](../progress/src/eventTimerWaitForSlots.c "[[eventTimerWaitForSlots]]"), [resetEventTimerSystem](../progress/src/resetEventTimerSystem.c "[[resetEventTimerSystem]]"), [eventTimerAdvancePhase](../progress/src/eventTimerAdvancePhase.c "[[eventTimerAdvancePhase]]"), [initEventTimerSelectHandlers](../progress/src/initEventTimerSelectHandlers.c "[[initEventTimerSelectHandlers]]"), … |
| `S_gEventTimers` | 2 | 8 bytes | 0 | 14: [rankEventTimers](../progress/src/rankEventTimers.c "[[rankEventTimers]]"), [setupMachineEventTimer](../progress/src/setupMachineEventTimer.c "[[setupMachineEventTimer]]"), [eventTimerInitView](../progress/src/eventTimerInitView.c "[[eventTimerInitView]]"), [initReplayMachine1](../progress/src/initReplayMachine1.c "[[initReplayMachine1]]"), [initReplayMachineTimer](../progress/src/initReplayMachineTimer.c "[[initReplayMachineTimer]]"), … |
| `S___osDequeueThread_arg1` | 60 | 432 bytes | 0 | 12: `osStartThread`, `osRecvMesg`, `osSendMesg`, `func_80051520`, `dispatchRunQueue`, … |
| `S_gSplitHistory` | 11 | 300 bytes | 0 | 12: [setupEventTimerForType](../progress/src/setupEventTimerForType.c "[[setupEventTimerForType]]"), [copyEventRecordTimesToSplits](../progress/src/copyEventRecordTimesToSplits.c "[[copyEventRecordTimesToSplits]]"), [eventTimerRecordSplit](../progress/src/eventTimerRecordSplit.c "[[eventTimerRecordSplit]]"), [recordEventSplit](../progress/src/recordEventSplit.c "[[recordEventSplit]]"), [recordSplitTime](../progress/src/recordSplitTime.c "[[recordSplitTime]]"), … |
| `S_gEventTimerConfigRows` | 11 | 48 bytes | 0 | 12: [updateSteeringState](../progress/src/updateSteeringState.c "[[updateSteeringState]]"), `func_8002E574`, [updateScaledOutputs](../progress/src/updateScaledOutputs.c "[[updateScaledOutputs]]"), [stepMotionValue](../progress/src/stepMotionValue.c "[[stepMotionValue]]"), [updateBlendedOutput](../progress/src/updateBlendedOutput.c "[[updateBlendedOutput]]"), … |
| `S_gGfxTasks` | 22 | 1,072 bytes | 0 | 11: [initGfxTaskDefaults](../progress/src/initGfxTaskDefaults.c "[[initGfxTaskDefaults]]"), `gfxThreadEntry`, [resetEventTimerBank](../progress/src/resetEventTimerBank.c "[[resetEventTimerBank]]"), [submitEventTimerBankTask](../progress/src/submitEventTimerBankTask.c "[[submitEventTimerBankTask]]"), [buildGfxTask](../progress/src/buildGfxTask.c "[[buildGfxTask]]"), … |
| `S_viContext0` | 12 | 52 bytes | 0 | 11: [func\_8004B630](../src/main/func_8004B630.c "[[func_8004B630]]"), `osViSetYScale`, `osViSetMode`, `osViBlack`, `osViSetEvent`, … |
| `S_gRumbleStatus` | 8 | 24 bytes | 1 | 11: [rumbleThread](../progress/src/rumbleThread.c "[[rumbleThread]]"), [setRumbleMotor](../progress/src/setRumbleMotor.c "[[setRumbleMotor]]"), [initRumbleSystem](../progress/src/initRumbleSystem.c "[[initRumbleSystem]]"), [updateRumbleSlot](../progress/src/updateRumbleSlot.c "[[updateRumbleSlot]]"), [startRumblePattern](../progress/src/startRumblePattern.c "[[startRumblePattern]]"), … |
| `S_padButtonsPressed` | 4 | 8 bytes | 0 | 11: [sumActiveSlotIds](../progress/src/sumActiveSlotIds.c "[[sumActiveSlotIds]]"), [updateEventMenuSelection](../progress/src/updateEventMenuSelection.c "[[updateEventMenuSelection]]"), [eventTimerMenuTick](../progress/src/eventTimerMenuTick.c "[[eventTimerMenuTick]]"), [updatePadInput](../progress/src/updatePadInput.c "[[updatePadInput]]"), [updateEventCountdown](../progress/src/updateEventCountdown.c "[[updateEventCountdown]]"), … |
| `S_gEventTimerCommandMsg` | 4 | 36 bytes | 0 | 9: [postEventTimerPickNext](../progress/src/postEventTimerPickNext.c "[[postEventTimerPickNext]]"), [eventTimerPickNextState](../progress/src/eventTimerPickNextState.c "[[eventTimerPickNextState]]"), [queueEventTimerModeCommand](../progress/src/queueEventTimerModeCommand.c "[[queueEventTimerModeCommand]]"), [setEventTimerHandlerForMode](../progress/src/setEventTimerHandlerForMode.c "[[setEventTimerHandlerForMode]]"), [queueEventTimerSlideMessage](../progress/src/queueEventTimerSlideMessage.c "[[queueEventTimerSlideMessage]]"), … |
| `S_D_00067828` | 44 | 258 bytes | 2 | 8: `func_80009698`, [addCourseDrawNode](../progress/src/addCourseDrawNode.c "[[addCourseDrawNode]]"), [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]"), [gfxEmitViewState](../progress/src/gfxEmitViewState.c "[[gfxEmitViewState]]"), [buildTimerDisplayList](../progress/src/buildTimerDisplayList.c "[[buildTimerDisplayList]]"), … |
| `S_gEventRecords` | 33 | 162 bytes | 0 | 8: [updateObjectSegment](../progress/src/updateObjectSegment.c "[[updateObjectSegment]]"), [updateObjectBox](../progress/src/updateObjectBox.c "[[updateObjectBox]]"), [updateObjectTopPoints](../progress/src/updateObjectTopPoints.c "[[updateObjectTopPoints]]"), [saveEventRecord](../progress/src/saveEventRecord.c "[[saveEventRecord]]"), [storeEventPosition](../progress/src/storeEventPosition.c "[[storeEventPosition]]"), … |
| `S_gEventSubscriberListHead` | 7 | 390 bytes | 0 | 8: [initSystemThreads](../progress/src/initSystemThreads.c "[[initSystemThreads]]"), [systemEventThreadEntry](../progress/src/systemEventThreadEntry.c "[[systemEventThreadEntry]]"), [broadcastEventMessage](../progress/src/broadcastEventMessage.c "[[broadcastEventMessage]]"), [sendMessageToNodeList](../progress/src/sendMessageToNodeList.c "[[sendMessageToNodeList]]"), [pushListNodeLocked](../progress/src/pushListNodeLocked.c "[[pushListNodeLocked]]"), … |
| `S_gEventTextSprites` | 26 | 68 bytes | 0 | 7: `func_8000C8F0`, [buildEventTextGfxTask](../progress/src/buildEventTextGfxTask.c "[[buildEventTextGfxTask]]"), `spDraw`, [setEventTextOrigin](../progress/src/setEventTextOrigin.c "[[setEventTextOrigin]]"), [clearEventTextFlags](../progress/src/clearEventTextFlags.c "[[clearEventTextFlags]]"), … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: `alSynAllocVoice`, `alSynStopVoice`, `alSynSetFXMix`, `alSynStartVoice`, `alSynSetVol`, … |
| `S_gEventPlayerRecordId` | 2 | 4 bytes | 0 | 7: [loadStageSegments](../progress/src/loadStageSegments.c "[[loadStageSegments]]"), [resetEventState](../progress/src/resetEventState.c "[[resetEventState]]"), [initEventRound](../progress/src/initEventRound.c "[[initEventRound]]"), [beginEventTimerPathSetup](../progress/src/beginEventTimerPathSetup.c "[[beginEventTimerPathSetup]]"), [initDemoCarTimer](../progress/src/initDemoCarTimer.c "[[initDemoCarTimer]]"), … |
| `S_gEventTimerPhaseCountdown` | 2 | 4 bytes | 0 | 7: [resetEventTimerSystem](../progress/src/resetEventTimerSystem.c "[[resetEventTimerSystem]]"), [beginEventTimerPhase](../progress/src/beginEventTimerPhase.c "[[beginEventTimerPhase]]"), [setupEventTimerForType](../progress/src/setupEventTimerForType.c "[[setupEventTimerForType]]"), [startEventTimerDisplay](../progress/src/startEventTimerDisplay.c "[[startEventTimerDisplay]]"), [updateEventRaceState](../progress/src/updateEventRaceState.c "[[updateEventRaceState]]"), … |
| `S_gPadInputModes` | 2 | 4 bytes | 0 | 7: [updatePadInputMode](../progress/src/updatePadInputMode.c "[[updatePadInputMode]]"), [resetEventTimers](../progress/src/resetEventTimers.c "[[resetEventTimers]]"), [eventTimerBeginEvent](../progress/src/eventTimerBeginEvent.c "[[eventTimerBeginEvent]]"), [setupEventTimerForType](../progress/src/setupEventTimerForType.c "[[setupEventTimerForType]]"), [rankEventTimers](../progress/src/rankEventTimers.c "[[rankEventTimers]]"), … |
| `S_D_80162D88` | 19 | 144 bytes | 0 | 6: [loadEventRecord](../progress/src/loadEventRecord.c "[[loadEventRecord]]"), [eepromSaveEventRecord](../progress/src/eepromSaveEventRecord.c "[[eepromSaveEventRecord]]"), [recordEventRaceTime](../progress/src/recordEventRaceTime.c "[[recordEventRaceTime]]"), [eventTimerRecordSplit](../progress/src/eventTimerRecordSplit.c "[[eventTimerRecordSplit]]"), [loadEventRecordTimes](../progress/src/loadEventRecordTimes.c "[[loadEventRecordTimes]]"), … |
| `S_gDrawListHeadNode` | 10 | 60 bytes | 0 | 6: [submitEventTimerBankTask](../progress/src/submitEventTimerBankTask.c "[[submitEventTimerBankTask]]"), `func_80009698`, [drawActorPart](../progress/src/drawActorPart.c "[[drawActorPart]]"), [addCourseDrawNode](../progress/src/addCourseDrawNode.c "[[addCourseDrawNode]]"), [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]"), … |
| `S_gEventRecordTimes` | 6 | 24 bytes | 0 | 6: [copyEventRecordTimesToSplits](../progress/src/copyEventRecordTimesToSplits.c "[[copyEventRecordTimesToSplits]]"), [recordEventRaceTime](../progress/src/recordEventRaceTime.c "[[recordEventRaceTime]]"), [loadEventRecordTimes](../progress/src/loadEventRecordTimes.c "[[loadEventRecordTimes]]"), [updateEventTimerCheckpoint](../progress/src/updateEventTimerCheckpoint.c "[[updateEventTimerCheckpoint]]"), [beginEventRecordCountdown](../progress/src/beginEventRecordCountdown.c "[[beginEventRecordCountdown]]"), … |
| `S_gEventSlotIds` | 4 | 8 bytes | 0 | 6: [dmaLevelSegments](../progress/src/dmaLevelSegments.c "[[dmaLevelSegments]]"), [loadStageSegments](../progress/src/loadStageSegments.c "[[loadStageSegments]]"), [resetEventState](../progress/src/resetEventState.c "[[resetEventState]]"), [initEventRound](../progress/src/initEventRound.c "[[initEventRound]]"), [eventTimerInitCar](../progress/src/eventTimerInitCar.c "[[eventTimerInitCar]]"), … |
| `S_gCarWheelPtrs` | 4 | 16 bytes | 0 | 6: [placeTrackMarkers](../progress/src/placeTrackMarkers.c "[[placeTrackMarkers]]"), [updateCameraOrbit](../progress/src/updateCameraOrbit.c "[[updateCameraOrbit]]"), [nudgeCameraAwayFromWalls](../progress/src/nudgeCameraAwayFromWalls.c "[[nudgeCameraAwayFromWalls]]"), [findClearCameraHeading](../progress/src/findClearCameraHeading.c "[[findClearCameraHeading]]"), [findClearCameraHeadingBehind](../progress/src/findClearCameraHeadingBehind.c "[[findClearCameraHeadingBehind]]"), … |
| `S_gEventTimerSharedTrack` | 2 | 8 bytes | 0 | 6: [resetEventTimers](../progress/src/resetEventTimers.c "[[resetEventTimers]]"), [beginEventTimerLongCountdown](../progress/src/beginEventTimerLongCountdown.c "[[beginEventTimerLongCountdown]]"), [initEventTimerCameraState](../progress/src/initEventTimerCameraState.c "[[initEventTimerCameraState]]"), [beginDemoViewControl](../progress/src/beginDemoViewControl.c "[[beginDemoViewControl]]"), [beginEventTimerTrackTracking](../progress/src/beginEventTimerTrackTracking.c "[[beginEventTimerTrackTracking]]"), … |
| `S_gCartRomPiHandle` | 20 | 96 bytes | 0 | 5: [osCartRomInit](../src/libultra/pi/osCartRomInit.c "[[osCartRomInit]]"), [initCartRomHandle](../src/libultra/pi/initCartRomHandle.c "[[initCartRomHandle]]"), `osEPiRawStartDma`, `__osLeoInterrupt`, [leoSendAsicCommand](../src/libultra/leo/leoSendAsicCommand.c "[[leoSendAsicCommand]]") |
| `S_gWheelRefX` | 8 | 32 bytes | 0 | 5: [placeTrackMarkers](../progress/src/placeTrackMarkers.c "[[placeTrackMarkers]]"), [updateCameraOrbit](../progress/src/updateCameraOrbit.c "[[updateCameraOrbit]]"), [nudgeCameraAwayFromWalls](../progress/src/nudgeCameraAwayFromWalls.c "[[nudgeCameraAwayFromWalls]]"), [findClearCameraHeading](../progress/src/findClearCameraHeading.c "[[findClearCameraHeading]]"), [findClearCameraHeadingBehind](../progress/src/findClearCameraHeadingBehind.c "[[findClearCameraHeadingBehind]]") |
| `S_gWheelRelZ` | 8 | 32 bytes | 0 | 5: [placeTrackMarkers](../progress/src/placeTrackMarkers.c "[[placeTrackMarkers]]"), [updateCameraOrbit](../progress/src/updateCameraOrbit.c "[[updateCameraOrbit]]"), [nudgeCameraAwayFromWalls](../progress/src/nudgeCameraAwayFromWalls.c "[[nudgeCameraAwayFromWalls]]"), [findClearCameraHeading](../progress/src/findClearCameraHeading.c "[[findClearCameraHeading]]"), [findClearCameraHeadingBehind](../progress/src/findClearCameraHeadingBehind.c "[[findClearCameraHeadingBehind]]") |
| `S_gPadInput` | 7 | 10 bytes | 0 | 5: [updatePadButtonEdges](../progress/src/updatePadButtonEdges.c "[[updatePadButtonEdges]]"), [updatePadInputMode](../progress/src/updatePadInputMode.c "[[updatePadInputMode]]"), [eventTimerClearInputAndFade](../progress/src/eventTimerClearInputAndFade.c "[[eventTimerClearInputAndFade]]"), [waitEventTimerFadeEnd](../progress/src/waitEventTimerFadeEnd.c "[[waitEventTimerFadeEnd]]"), [readPadIntoInput](../progress/src/readPadIntoInput.c "[[readPadIntoInput]]") |
| `S_eventTextQueue` | 7 | 18 bytes | 0 | 5: [buildEventTextGfxTask](../progress/src/buildEventTextGfxTask.c "[[buildEventTextGfxTask]]"), [queueTextDraw](../progress/src/queueTextDraw.c "[[queueTextDraw]]"), [queueTextEntry](../progress/src/queueTextEntry.c "[[queueTextEntry]]"), [queueDrawRecord](../progress/src/queueDrawRecord.c "[[queueDrawRecord]]"), [queueGlyphDraw](../progress/src/queueGlyphDraw.c "[[queueGlyphDraw]]") |
| `S___osEepPifRam` | 3 | 14 bytes | 0 | 5: `eepromWriteBlock`, [\_\_osPackEepWriteData](../src/libultra/eeprom/__osPackEepWriteData.c "[[__osPackEepWriteData]]"), `__osEepStatus`, [osEepromReadBlock](../progress/src/osEepromReadBlock.c "[[osEepromReadBlock]]"), [\_\_osPackEepReadData](../src/libultra/pfs/__osPackEepReadData.c "[[__osPackEepReadData]]") |
| `S_gCameraBaseRadius` | 2 | 8 bytes | 0 | 5: [updateCameraOrbit](../progress/src/updateCameraOrbit.c "[[updateCameraOrbit]]"), [nudgeCameraAwayFromWalls](../progress/src/nudgeCameraAwayFromWalls.c "[[nudgeCameraAwayFromWalls]]"), [findClearCameraHeading](../progress/src/findClearCameraHeading.c "[[findClearCameraHeading]]"), [findClearCameraHeadingBehind](../progress/src/findClearCameraHeadingBehind.c "[[findClearCameraHeadingBehind]]"), [updateCarWheelEffects](../progress/src/updateCarWheelEffects.c "[[updateCarWheelEffects]]") |
| `S_func_80009698_arg0` | 18 | 120 bytes | 2 | 4: [scanTrackNodeLists](../progress/src/scanTrackNodeLists.c "[[scanTrackNodeLists]]"), `func_80009698`, [drawActorPart](../progress/src/drawActorPart.c "[[drawActorPart]]"), [gfxDrawNodeList](../progress/src/gfxDrawNodeList.c "[[gfxDrawNodeList]]") |
| `S_eventTimerBanks` | 16 | 7,690 bytes | 0 | 4: `gfxThreadEntry`, [resetEventTimerBank](../progress/src/resetEventTimerBank.c "[[resetEventTimerBank]]"), [submitEventTimerBankTask](../progress/src/submitEventTimerBankTask.c "[[submitEventTimerBankTask]]"), [recordEventTimerEntry](../progress/src/recordEventTimerEntry.c "[[recordEventTimerEntry]]") |
| `S_osViModeTable` | 13 | 60 bytes | 0 | 4: `osViSetMode`, `osViSetSpecialFeatures`, `__osViInit`, [osViSwapContext](../progress/src/osViSwapContext.c "[[osViSwapContext]]") |
| `S_addCourseDrawNode_arg0` | 10 | 44 bytes | 0 | 4: [scanTrackNodeLists](../progress/src/scanTrackNodeLists.c "[[scanTrackNodeLists]]"), [addCourseDrawNode](../progress/src/addCourseDrawNode.c "[[addCourseDrawNode]]"), [findNearestTrackNode](../progress/src/findNearestTrackNode.c "[[findNearestTrackNode]]"), [trackStepToNearest](../progress/src/trackStepToNearest.c "[[trackStepToNearest]]") |
| `S_pushAlGlobalsListNode_arg0` | 10 | 28 bytes | 0 | 4: [pushAlGlobalsListNode](../progress/src/pushAlGlobalsListNode.c "[[pushAlGlobalsListNode]]"), `__allocParam`, `alSynNew`, `alEnvmixerPull` |
| `S_eepromTimer` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, `__osInsertTimer`, `osSetTimer` |
| `S_setActorRenderMode_ret` | 7 | 72 bytes | 0 | 4: [setActorRenderMode](../progress/src/setActorRenderMode.c "[[setActorRenderMode]]"), [applyEventTimerMode](../progress/src/applyEventTimerMode.c "[[applyEventTimerMode]]"), [steerTowardReference](../progress/src/steerTowardReference.c "[[steerTowardReference]]"), [updateActorVoiceRamp](../progress/src/updateActorVoiceRamp.c "[[updateActorVoiceRamp]]") |
| `S__saveBuffer_arg0` | 6 | 37 bytes | 0 | 4: `_saveBuffer`, `_loadBuffer`, `_loadOutputBuffer`, `alFxPull` |
| `S_gPadSnapshot` | 5 | 16 bytes | 0 | 4: [debugSpriteEditTick](../progress/src/debugSpriteEditTick.c "[[debugSpriteEditTick]]"), [runEventTimerNodes](../progress/src/runEventTimerNodes.c "[[runEventTimerNodes]]"), [eventTimerBoot](../progress/src/eventTimerBoot.c "[[eventTimerBoot]]"), [storePadButtonsFromSnapshot](../progress/src/storePadButtonsFromSnapshot.c "[[storePadButtonsFromSnapshot]]") |
| `S_gTrackSlots` | 5 | 18 bytes | 0 | 4: [gfxDrawNodeList](../progress/src/gfxDrawNodeList.c "[[gfxDrawNodeList]]"), [retainTrackSegment](../progress/src/retainTrackSegment.c "[[retainTrackSegment]]"), [acquireTrackSegment](../progress/src/acquireTrackSegment.c "[[acquireTrackSegment]]"), [releaseTrackSegment](../progress/src/releaseTrackSegment.c "[[releaseTrackSegment]]") |
| `S_audioSeqLoad_arg0` | 5 | 20 bytes | 0 | 4: [audioParseVoiceEnvelopeCmd](../progress/src/audioParseVoiceEnvelopeCmd.c "[[audioParseVoiceEnvelopeCmd]]"), [audioSeqLoad](../progress/src/audioSeqLoad.c "[[audioSeqLoad]]"), [audioUpdateVoice](../progress/src/audioUpdateVoice.c "[[audioUpdateVoice]]"), [allocAudioVoice](../progress/src/allocAudioVoice.c "[[allocAudioVoice]]") |
| `S_pushListNodeLocked_arg0` | 4 | 14 bytes | 0 | 4: [broadcastEventMessage](../progress/src/broadcastEventMessage.c "[[broadcastEventMessage]]"), [sendMessageToNodeList](../progress/src/sendMessageToNodeList.c "[[sendMessageToNodeList]]"), [pushListNodeLocked](../progress/src/pushListNodeLocked.c "[[pushListNodeLocked]]"), [removeListNodeLocked](../progress/src/removeListNodeLocked.c "[[removeListNodeLocked]]") |
| `S_gFogColor` | 4 | 4 bytes | 1 | 4: `gfxThreadEntry`, [submitEventTimerBankTask](../progress/src/submitEventTimerBankTask.c "[[submitEventTimerBankTask]]"), [buildGfxTask](../progress/src/buildGfxTask.c "[[buildGfxTask]]"), [applyEventPhaseDisplay](../progress/src/applyEventPhaseDisplay.c "[[applyEventPhaseDisplay]]") |
| `S_gGfxSegDescs` | 3 | 12 bytes | 0 | 4: [registerGfxSeg](../progress/src/registerGfxSeg.c "[[registerGfxSeg]]"), [freeGfxSegByKey](../progress/src/freeGfxSegByKey.c "[[freeGfxSegByKey]]"), [submitEventTimerBankTask](../progress/src/submitEventTimerBankTask.c "[[submitEventTimerBankTask]]"), [buildGfxTask](../progress/src/buildGfxTask.c "[[buildGfxTask]]") |
| `S_eventTimerSpawnOffsets` | 3 | 12 bytes | 0 | 4: [eventTimerSpawnMarker](../progress/src/eventTimerSpawnMarker.c "[[eventTimerSpawnMarker]]"), [eventTimerSpawnPoint](../progress/src/eventTimerSpawnPoint.c "[[eventTimerSpawnPoint]]"), [startEventTimerSlot](../progress/src/startEventTimerSlot.c "[[startEventTimerSlot]]"), [eventTimerSpawnChild](../progress/src/eventTimerSpawnChild.c "[[eventTimerSpawnChild]]") |
| `S_gAudioDmaState` | 3 | 12 bytes | 0 | 4: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]"), [audioDmaGetBuffer](../progress/src/audioDmaGetBuffer.c "[[audioDmaGetBuffer]]"), [initAudioDmaList](../src/audio/initAudioDmaList.c "[[initAudioDmaList]]"), [audioDmaReclaimBuffers](../progress/src/audioDmaReclaimBuffers.c "[[audioDmaReclaimBuffers]]") |
| `S_nextEventTrackIndex_arg0` | 34 | 168 bytes | 0 | 3: [nextEventTrackIndex](../progress/src/nextEventTrackIndex.c "[[nextEventTrackIndex]]"), [steerEventTrackActor](../progress/src/steerEventTrackActor.c "[[steerEventTrackActor]]"), [steerEventTimerCarToWaypoint](../progress/src/steerEventTimerCarToWaypoint.c "[[steerEventTimerCarToWaypoint]]") |
| `S_probeTrackPoly_arg2` | 17 | 72 bytes | 0 | 3: [probeTrackPoly](../progress/src/probeTrackPoly.c "[[probeTrackPoly]]"), [updateTrackProbes](../progress/src/updateTrackProbes.c "[[updateTrackProbes]]"), `func_8003F110` |
| `S_func_8005BB70_arg0` | 11 | 40 bytes | 0 | 3: `func_8005BB70`, `_loadOutputBuffer`, `alFxPull` |
| `S_audioInitSystem_arg1` | 7 | 36 bytes | 0 | 3: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]"), `alSynNew`, `alFxNew` |
| `S_gAudioDmaState_4` | 5 | 20 bytes | 0 | 3: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]"), [audioDmaGetBuffer](../progress/src/audioDmaGetBuffer.c "[[audioDmaGetBuffer]]"), [audioDmaReclaimBuffers](../progress/src/audioDmaReclaimBuffers.c "[[audioDmaReclaimBuffers]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: `alAudioFrame`, [alSaveNew](../src/audio/alSaveNew.c "[[alSaveNew]]"), `alSaveParam` |
| `S_gEventPaletteSet` | 4 | 4 bytes | 0 | 3: [randomizeEventPalette](../progress/src/randomizeEventPalette.c "[[randomizeEventPalette]]"), [updateEventTimerPhase](../progress/src/updateEventTimerPhase.c "[[updateEventTimerPhase]]"), `func_80011D94` |
| `S_gEventPathPlayerBits` | 4 | 4 bytes | 0 | 3: [loadEventTrackSettings](../progress/src/loadEventTrackSettings.c "[[loadEventTrackSettings]]"), [advanceTimerPathEntry](../progress/src/advanceTimerPathEntry.c "[[advanceTimerPathEntry]]"), [attachEventPathActor](../progress/src/attachEventPathActor.c "[[attachEventPathActor]]") |
| `S_gAudioPlayer` | 4 | 20 bytes | 0 | 3: [audioInit](../progress/src/audioInit.c "[[audioInit]]"), [alSynAddPlayer](../src/audio/alSynAddPlayer.c "[[alSynAddPlayer]]"), `alAudioFrame` |
| `S___osPfsPifRam` | 3 | 42 bytes | 0 | 3: [\_\_osPackRamReadData](../src/libultra/pfs/__osPackRamReadData.c "[[__osPackRamReadData]]"), [\_\_osPackRamWriteData](../src/libultra/pfs/__osPackRamWriteData.c "[[__osPackRamWriteData]]"), [\_\_osPfsRequestData](../src/libultra/pfs/__osPfsRequestData.c "[[__osPfsRequestData]]") |
| `S_gEventRomRanges` | 2 | 8 bytes | 0 | 3: [initEventRound](../progress/src/initEventRound.c "[[initEventRound]]"), [loadEventStage](../progress/src/loadEventStage.c "[[loadEventStage]]"), [loadEventTimerTrack](../progress/src/loadEventTimerTrack.c "[[loadEventTimerTrack]]") |
| `S_gCameraPoolCursors` | 2 | 8 bytes | 0 | 3: `gfxThreadEntry`, [resetEventTimerBank](../progress/src/resetEventTimerBank.c "[[resetEventTimerBank]]"), [buildCameraOutput](../progress/src/buildCameraOutput.c "[[buildCameraOutput]]") |
| `S_gCarProbeRadius` | 2 | 8 bytes | 0 | 3: [nudgeCameraAwayFromWalls](../progress/src/nudgeCameraAwayFromWalls.c "[[nudgeCameraAwayFromWalls]]"), [findClearCameraHeading](../progress/src/findClearCameraHeading.c "[[findClearCameraHeading]]"), [updateCarWheelEffects](../progress/src/updateCarWheelEffects.c "[[updateCarWheelEffects]]") |
| `S___osContPifRam` | 2 | 9 bytes | 0 | 3: [osContStartReadData](../src/libultra/cont/osContStartReadData.c "[[osContStartReadData]]"), [\_\_osPackReadData](../src/libultra/cont/__osPackReadData.c "[[__osPackReadData]]"), `__osPackRequestData` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: `osCreateThread`, [osDestroyThread](../src/libultra/thread/osDestroyThread.c "[[osDestroyThread]]") |
| `S_gDrawEntryPool` | 16 | 64 bytes | 1 | 2: [insertEventTimerEntry](../progress/src/insertEventTimerEntry.c "[[insertEventTimerEntry]]"), [insertEventTimerDrawEntry](../progress/src/insertEventTimerDrawEntry.c "[[insertEventTimerDrawEntry]]") |
| `S_gSpTaskCopy` | 12 | 64 bytes | 0 | 2: [\_VirtualToPhysicalTask](../src/libultra/sp/_VirtualToPhysicalTask.c "[[_VirtualToPhysicalTask]]"), `osSpTaskLoad` |
| `S_getNearbyActorSlotValue_arg0` | 5 | 88 bytes | 0 | 2: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]"), [steerActorAlongTrack](../progress/src/steerActorAlongTrack.c "[[steerActorAlongTrack]]") |
| `S_gControllerPakFileInfo` | 5 | 15 bytes | 0 | 2: [eventTimerDrawResultList](../progress/src/eventTimerDrawResultList.c "[[eventTimerDrawResultList]]"), `osPfsFileState` |
| `S_eepromPackedBuf` | 4 | 16 bytes | 0 | 2: [eepromWriteSaveImage](../progress/src/eepromWriteSaveImage.c "[[eepromWriteSaveImage]]"), [eepromSaveSlot](../progress/src/eepromSaveSlot.c "[[eepromSaveSlot]]") |
| `S_gRawPadData` | 4 | 6 bytes | 0 | 2: [updatePadInput](../progress/src/updatePadInput.c "[[updatePadInput]]"), [updatePadInputMode](../progress/src/updatePadInputMode.c "[[updatePadInputMode]]") |
| `S___osEventStateTable` | 4 | 72 bytes | 0 | 2: `osSetEventMesg`, [\_\_osLeoResume](../src/libultra/leo/__osLeoResume.c "[[__osLeoResume]]") |
| `S_gAudioHeap` | 4 | 16 bytes | 0 | 2: [audioInit](../progress/src/audioInit.c "[[audioInit]]"), [alHeapInit](../src/audio/alHeapInit.c "[[alHeapInit]]") |
| `S_gContStatusArray` | 3 | 4 bytes | 0 | 2: [initInputSystem](../progress/src/initInputSystem.c "[[initInputSystem]]"), [initRumbleSystem](../progress/src/initRumbleSystem.c "[[initRumbleSystem]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/audio/alMainBusNew.c "[[alMainBusNew]]"), [appendAudioEntry](../progress/src/appendAudioEntry.c "[[appendAudioEntry]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/audio/alAuxBusNew.c "[[alAuxBusNew]]"), [alAuxBusQueueEvent](../progress/src/alAuxBusQueueEvent.c "[[alAuxBusQueueEvent]]") |
| `S_gEventTimerPool` | 2 | 8 bytes | 0 | 2: [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]"), [eventTimerFree](../progress/src/eventTimerFree.c "[[eventTimerFree]]") |
| `S_gSystemEventStartTimeUs` | 2 | 8 bytes | 0 | 2: [systemEventThreadEntry](../progress/src/systemEventThreadEntry.c "[[systemEventThreadEntry]]"), [func\_80007C80](../progress/src/func_80007C80.c "[[func_80007C80]]") |
| `S_gPadPressEdge` | 2 | 4 bytes | 0 | 2: [updatePadButtonEdges](../progress/src/updatePadButtonEdges.c "[[updatePadButtonEdges]]"), [eventTimerClearInputAndFade](../progress/src/eventTimerClearInputAndFade.c "[[eventTimerClearInputAndFade]]") |
| `S_gPadRepeated` | 2 | 4 bytes | 0 | 2: [updatePadButtonEdges](../progress/src/updatePadButtonEdges.c "[[updatePadButtonEdges]]"), [eventTimerClearInputAndFade](../progress/src/eventTimerClearInputAndFade.c "[[eventTimerClearInputAndFade]]") |
| `S_gEventTimerSavedCameraCursors` | 2 | 8 bytes | 0 | 2: `gfxThreadEntry`, [resetEventTimerBank](../progress/src/resetEventTimerBank.c "[[resetEventTimerBank]]") |
| `S_gRumbleReqBuf` | 2 | 8 bytes | 0 | 2: [setRumbleMotor](../progress/src/setRumbleMotor.c "[[setRumbleMotor]]"), [sendPendingRumbleRequests](../progress/src/sendPendingRumbleRequests.c "[[sendPendingRumbleRequests]]") |
| `S_gAudioBufs` | 2 | 12 bytes | 0 | 2: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]"), [queueAudioFrameTask](../progress/src/queueAudioFrameTask.c "[[queueAudioFrameTask]]") |
| `S___osSumcalc_arg0` | 2 | 2 bytes | 0 | 2: `__osSumcalc`, `__osPfsRWInode` |
| `S_spDraw_ret` | 82 | 328 bytes | 0 | 1: `spDraw` |
| `S_unpackSaveRecord_arg1` | 41 | 144 bytes | 0 | 1: [unpackSaveRecord](../progress/src/unpackSaveRecord.c "[[unpackSaveRecord]]") |
| `S_clearSceneGroupState_arg0` | 40 | 168 bytes | 0 | 1: [clearSceneGroupState](../progress/src/clearSceneGroupState.c "[[clearSceneGroupState]]") |
| `S_packEventRecord_arg0` | 35 | 140 bytes | 0 | 1: [packEventRecord](../progress/src/packEventRecord.c "[[packEventRecord]]") |
| `S_type3046` | 35 | 976 bytes | 0 | 1: [initEventTimerActor](../progress/src/initEventTimerActor.c "[[initEventTimerActor]]") |
| `S_saveEventRecord_arg0` | 33 | 162 bytes | 0 | 1: [saveEventRecord](../progress/src/saveEventRecord.c "[[saveEventRecord]]") |
| `S_transformVec4ByMat4_arg2` | 32 | 128 bytes | 0 | 1: [transformVec4ByMat4](../progress/src/transformVec4ByMat4.c "[[transformVec4ByMat4]]") |
| `S_packEventRecord_arg1` | 28 | 54 bytes | 0 | 1: [packEventRecord](../progress/src/packEventRecord.c "[[packEventRecord]]") |
| `S_unpackSaveRecord_arg0` | 27 | 54 bytes | 0 | 1: [unpackSaveRecord](../progress/src/unpackSaveRecord.c "[[unpackSaveRecord]]") |
| `S_buildCameraOutput_arg0` | 25 | 94 bytes | 0 | 1: [buildCameraOutput](../progress/src/buildCameraOutput.c "[[buildCameraOutput]]") |
| `S_resetAudioVoiceState_arg0` | 24 | 245 bytes | 0 | 1: [resetAudioVoiceState](../progress/src/resetAudioVoiceState.c "[[resetAudioVoiceState]]") |
| `S_queueAudioFrameTask_arg0` | 21 | 96 bytes | 0 | 1: [queueAudioFrameTask](../progress/src/queueAudioFrameTask.c "[[queueAudioFrameTask]]") |
| `S_alEnvmixerPull_arg0` | 19 | 68 bytes | 0 | 1: `alEnvmixerPull` |
| `S_func_800305D4_arg1` | 18 | 120 bytes | 0 | 1: `func_800305D4` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/audio/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_audioInit_arg0` | 17 | 68 bytes | 0 | 1: [audioInit](../progress/src/audioInit.c "[[audioInit]]") |
| `S_guLookAtF_arg0` | 16 | 64 bytes | 0 | 1: `guLookAtF` |
| `S_pushAudioSequenceFrame_arg0` | 15 | 280 bytes | 0 | 1: [pushAudioSequenceFrame](../progress/src/pushAudioSequenceFrame.c "[[pushAudioSequenceFrame]]") |
| `S_popSnapshotSlot_arg0` | 15 | 280 bytes | 0 | 1: [popSnapshotSlot](../progress/src/popSnapshotSlot.c "[[popSnapshotSlot]]") |
| `S_checkRecordChecksum_arg0` | 14 | 30 bytes | 0 | 1: [checkRecordChecksum](../progress/src/checkRecordChecksum.c "[[checkRecordChecksum]]") |
| `S_updateTargetByKind_arg0` | 13 | 60 bytes | 0 | 1: [updateObjectSegment](../progress/src/updateObjectSegment.c "[[updateObjectSegment]]") |
| `S_updateObjectBox_arg0` | 13 | 60 bytes | 0 | 1: [updateObjectBox](../progress/src/updateObjectBox.c "[[updateObjectBox]]") |
| `S_updateObjectTopPoints_arg0` | 13 | 60 bytes | 0 | 1: [updateObjectTopPoints](../progress/src/updateObjectTopPoints.c "[[updateObjectTopPoints]]") |
| `S_eventTimerHeightOffset_arg0` | 12 | 56 bytes | 0 | 1: [eventTimerHeightOffset](../progress/src/eventTimerHeightOffset.c "[[eventTimerHeightOffset]]") |
| `S_guPerspectiveF_arg0` | 12 | 64 bytes | 0 | 1: `guPerspectiveF` |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S_guS2DInitBg_arg0` | 11 | 40 bytes | 0 | 1: `guS2DInitBg` |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S_submitGfxTask_arg0` | 9 | 96 bytes | 0 | 1: [submitGfxTask](../progress/src/submitGfxTask.c "[[submitGfxTask]]") |
| `S_expandRgbBlocks_arg0` | 9 | 9 bytes | 0 | 1: [expandRgbBlocks](../progress/src/expandRgbBlocks.c "[[expandRgbBlocks]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: `guRotateF` |
| `S_guRotateRPYF_arg0` | 9 | 44 bytes | 0 | 1: `guRotateRPYF` |
| `S___osRepairPackId_arg2` | 9 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S_func_80056560_arg0` | 9 | 32 bytes | 0 | 1: `func_80056560` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: `alLoadParam` |
| `S_alAdpcmPull_arg0` | 9 | 72 bytes | 0 | 1: `alAdpcmPull` |
| `S__Litob_arg0` | 9 | 52 bytes | 0 | 1: `_Litob` |
| `S_gEventPalPickIdx32` | 8 | 32 bytes | 0 | 1: [randomizeEventPalette](../progress/src/randomizeEventPalette.c "[[randomizeEventPalette]]") |
| `S_gEventRecordIdByRank` | 8 | 32 bytes | 0 | 1: [beginEventStage](../progress/src/beginEventStage.c "[[beginEventStage]]") |
| `S_gEventTrackNodeSettings` | 8 | 38 bytes | 0 | 1: [updateEventTimerCameraFocus](../progress/src/updateEventTimerCameraFocus.c "[[updateEventTimerCameraFocus]]") |
| `S_enemyMarkIconTable` | 8 | 30 bytes | 0 | 1: [setupEnemyMarkTimer](../progress/src/setupEnemyMarkTimer.c "[[setupEnemyMarkTimer]]") |
| `S_eventTrackScales` | 8 | 32 bytes | 0 | 1: [loadEventTrackSettings](../progress/src/loadEventTrackSettings.c "[[loadEventTrackSettings]]") |
| `S_eventFinalLapRankScaleTable` | 8 | 32 bytes | 0 | 1: [updateEventCarMotion](../progress/src/updateEventCarMotion.c "[[updateEventCarMotion]]") |
| `S_gHomogeneousOriginPoint` | 8 | 32 bytes | 0 | 1: [angleToForwardOffset](../progress/src/angleToForwardOffset.c "[[angleToForwardOffset]]") |
| `S_gHomogeneousOriginPointCopy` | 8 | 32 bytes | 0 | 1: [angleToForwardOffset](../progress/src/angleToForwardOffset.c "[[angleToForwardOffset]]") |
| `S_transformVec4ByMat4_arg1` | 8 | 32 bytes | 0 | 1: [transformVec4ByMat4](../progress/src/transformVec4ByMat4.c "[[transformVec4ByMat4]]") |
| `S_transformVec4ByMat4_arg0` | 8 | 32 bytes | 0 | 1: [transformVec4ByMat4](../progress/src/transformVec4ByMat4.c "[[transformVec4ByMat4]]") |
| `S_multiplyMat4_arg2` | 8 | 96 bytes | 0 | 1: [multiplyMat4](../progress/src/multiplyMat4.c "[[multiplyMat4]]") |
| `S_multiplyMat4_arg1` | 8 | 32 bytes | 0 | 1: [multiplyMat4](../progress/src/multiplyMat4.c "[[multiplyMat4]]") |
| `S_gChassisTiltZeroInitA` | 8 | 32 bytes | 0 | 1: [updateChassisTilt](../progress/src/updateChassisTilt.c "[[updateChassisTilt]]") |
| `S_gChassisTiltZeroB` | 8 | 32 bytes | 0 | 1: [updateChassisTilt](../progress/src/updateChassisTilt.c "[[updateChassisTilt]]") |
| `S_probeTrackPoly_arg1` | 8 | 32 bytes | 0 | 1: [probeTrackPoly](../progress/src/probeTrackPoly.c "[[probeTrackPoly]]") |
| `S_type3310` | 8 | 24 bytes | 0 | 1: [updateRumbleSlot](../progress/src/updateRumbleSlot.c "[[updateRumbleSlot]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/audio/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: `alRaw16Pull` |
| `S_validateEventRecord_arg0` | 8 | 18 bytes | 0 | 1: [validateEventRecord](../progress/src/validateEventRecord.c "[[validateEventRecord]]") |
| `S_gEventSegLoadAddrs` | 7 | 28 bytes | 0 | 1: [loadEventSegment](../progress/src/loadEventSegment.c "[[loadEventSegment]]") |
| `S_func_8001DB58_arg0` | 7 | 364 bytes | 0 | 1: `func_8001DB58` |
| `S_slewProfiles` | 7 | 28 bytes | 0 | 1: [slewTowardTarget](../progress/src/slewTowardTarget.c "[[slewTowardTarget]]") |
| `S_audioLoadVoiceEnvelope_arg1` | 7 | 7 bytes | 0 | 1: [audioLoadVoiceEnvelope](../progress/src/audioLoadVoiceEnvelope.c "[[audioLoadVoiceEnvelope]]") |
| `S_audioDecodeSampleOffsets_arg0` | 7 | 204 bytes | 0 | 1: [audioDecodeSampleOffsets](../progress/src/audioDecodeSampleOffsets.c "[[audioDecodeSampleOffsets]]") |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: `osPiStartDma` |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S__Ldtob_arg0` | 7 | 40 bytes | 0 | 1: `_Ldtob` |
| `S_expandRgbBlocks_arg1` | 6 | 11 bytes | 0 | 1: [expandRgbBlocks](../progress/src/expandRgbBlocks.c "[[expandRgbBlocks]]") |
| `S_gFontTable` | 6 | 18 bytes | 0 | 1: `func_8000C8F0` |
| `S_loadEventTimerLabel_arg0` | 6 | 20 bytes | 0 | 1: [loadEventTimerLabel](../progress/src/loadEventTimerLabel.c "[[loadEventTimerLabel]]") |
| `S_readPadIntoInput_arg0` | 6 | 20 bytes | 0 | 1: [readPadIntoInput](../progress/src/readPadIntoInput.c "[[readPadIntoInput]]") |
| `S_storeEventPosition_arg0` | 6 | 24 bytes | 0 | 1: [storeEventPosition](../progress/src/storeEventPosition.c "[[storeEventPosition]]") |
| `S_setEventRecordPosition_arg0` | 6 | 56 bytes | 0 | 1: [setEventRecordPosition](../progress/src/setEventRecordPosition.c "[[setEventRecordPosition]]") |
| `S_setEventRecordPos_arg0` | 6 | 88 bytes | 0 | 1: [setEventRecordPos](../progress/src/setEventRecordPos.c "[[setEventRecordPos]]") |
| `S_setEventRecordVelocity_arg0` | 6 | 120 bytes | 0 | 1: [setEventRecordVelocity](../progress/src/setEventRecordVelocity.c "[[setEventRecordVelocity]]") |
| `S_writeEventTimerOutputRow_ret` | 6 | 752 bytes | 0 | 1: [writeEventTimerOutputRow](../progress/src/writeEventTimerOutputRow.c "[[writeEventTimerOutputRow]]") |
| `S_updateObjectQuad_arg0` | 6 | 744 bytes | 0 | 1: `updateObjectQuad` |
| `S_type3183` | 6 | 752 bytes | 0 | 1: [startEventTimerSpawn](../progress/src/startEventTimerSpawn.c "[[startEventTimerSpawn]]") |
| `S_type3188` | 6 | 752 bytes | 0 | 1: [claimEventTimerSpawnSlot](../progress/src/claimEventTimerSpawnSlot.c "[[claimEventTimerSpawnSlot]]") |
| `S_type3191` | 6 | 752 bytes | 0 | 1: [updateEventTimerFollower](../progress/src/updateEventTimerFollower.c "[[updateEventTimerFollower]]") |
| `S_transformEventTimerPoint_arg1` | 6 | 88 bytes | 0 | 1: [transformEventTimerPoint](../progress/src/transformEventTimerPoint.c "[[transformEventTimerPoint]]") |
| `S_transformEventTimerPoint_arg0` | 6 | 88 bytes | 0 | 1: [transformEventTimerPoint](../progress/src/transformEventTimerPoint.c "[[transformEventTimerPoint]]") |
| `S_initEventTimerSpawn_arg0` | 6 | 32 bytes | 0 | 1: [initEventTimerSpawn](../progress/src/initEventTimerSpawn.c "[[initEventTimerSpawn]]") |
| `S_audioDecodeSampleOffsets_arg1` | 6 | 6 bytes | 0 | 1: [audioDecodeSampleOffsets](../progress/src/audioDecodeSampleOffsets.c "[[audioDecodeSampleOffsets]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/libultra/thread/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_gExceptionSaveArea` | 6 | 288 bytes | 0 | 1: `func_80051520` |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: `__osPfsRWInode` |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/audio/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: `alEnvmixerParam` |
| `S_initAudioObjectBase_arg0` | 6 | 20 bytes | 0 | 1: [initAudioObjectBase](../progress/src/initAudioObjectBase.c "[[initAudioObjectBase]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: `_filterBuffer` |
| `S_eventTimerRequestData` | 5 | 14 bytes | 0 | 1: [eventTimerBoot](../progress/src/eventTimerBoot.c "[[eventTimerBoot]]") |
| `S_gEventPalettePairTable` | 5 | 18 bytes | 0 | 1: [randomizeEventPalette](../progress/src/randomizeEventPalette.c "[[randomizeEventPalette]]") |
| `S_eventRecordChecksum_arg0` | 5 | 20 bytes | 0 | 1: [eventRecordChecksum](../progress/src/eventRecordChecksum.c "[[eventRecordChecksum]]") |
| `S_writeControllerPakFile_arg0` | 5 | 32 bytes | 0 | 1: [writeControllerPakFile](../progress/src/writeControllerPakFile.c "[[writeControllerPakFile]]") |
| `S_eventTimerChoiceGlyphs` | 5 | 20 bytes | 0 | 1: [tickEventTimerSettingsMenu](../progress/src/tickEventTimerSettingsMenu.c "[[tickEventTimerSettingsMenu]]") |
| `S_trackEntryTable` | 5 | 18 bytes | 0 | 1: [loadTrackSegments](../progress/src/loadTrackSegments.c "[[loadTrackSegments]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: `osRecvMesg` |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: `osSendMesg` |
| `S_type4054` | 5 | 16 bytes | 0 | 1: `alSynStartVoice` |
| `S_type4061` | 5 | 20 bytes | 0 | 1: `alSynSetVol` |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: `__osDevMgrMain` |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: `osJamMesg` |
| `S_func_80057F40_arg0` | 5 | 48 bytes | 0 | 1: `func_80057F40` |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: `alLoadParam` |
| `S_alResampleParam_arg0` | 5 | 52 bytes | 0 | 1: `alResampleParam` |
| `S_drawEventTextEntries_arg1` | 5 | 84 bytes | 0 | 1: [drawEventTextEntries](../progress/src/drawEventTextEntries.c "[[drawEventTextEntries]]") |
| `S_gEventTimerRequestTag` | 4 | 4 bytes | 0 | 1: [eventTimerBoot](../progress/src/eventTimerBoot.c "[[eventTimerBoot]]") |
| `S_runControllerPakFileRequest_arg0` | 4 | 32 bytes | 0 | 1: [runControllerPakFileRequest](../progress/src/runControllerPakFileRequest.c "[[runControllerPakFileRequest]]") |
| `S_findNearestTrackPoint_arg0` | 4 | 32 bytes | 0 | 1: [findNearestTrackPoint](../progress/src/findNearestTrackPoint.c "[[findNearestTrackPoint]]") |
| `S_updateMotionForwardSpeed_arg1` | 4 | 48 bytes | 0 | 1: [updateMotionForwardSpeed](../progress/src/updateMotionForwardSpeed.c "[[updateMotionForwardSpeed]]") |
| `S_gRotMatrix` | 4 | 88 bytes | 0 | 1: [setRotationMatrix](../progress/src/setRotationMatrix.c "[[setRotationMatrix]]") |
| `S_gYawRotationMatrix` | 4 | 88 bytes | 0 | 1: [buildYawMatrix](../progress/src/buildYawMatrix.c "[[buildYawMatrix]]") |
| `S_gLastRotCos` | 4 | 48 bytes | 0 | 1: [buildRotationMatrix](../progress/src/buildRotationMatrix.c "[[buildRotationMatrix]]") |
| `S_gWobbleScaleRows` | 4 | 16 bytes | 0 | 1: [updateWobbleOutputs](../progress/src/updateWobbleOutputs.c "[[updateWobbleOutputs]]") |
| `S_segmentsIntersectXZ_arg2` | 4 | 24 bytes | 0 | 1: [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") |
| `S_segmentsIntersectXZ_arg3` | 4 | 24 bytes | 0 | 1: [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") |
| `S_segmentsIntersectXZ_arg0` | 4 | 24 bytes | 0 | 1: [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") |
| `S_segmentsIntersectXZ_arg1` | 4 | 24 bytes | 0 | 1: [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") |
| `S_getCrossingEdgeMask_arg0` | 4 | 24 bytes | 0 | 1: [getCrossingEdgeMask](../progress/src/getCrossingEdgeMask.c "[[getCrossingEdgeMask]]") |
| `S_getCrossingEdgeMask_arg1` | 4 | 24 bytes | 0 | 1: [getCrossingEdgeMask](../progress/src/getCrossingEdgeMask.c "[[getCrossingEdgeMask]]") |
| `S_gSurfaceClassPackedA` | 4 | 4 bytes | 0 | 1: `func_8003FD5C` |
| `S_gAssetSetRanges` | 4 | 16 bytes | 0 | 1: [eventTimerLoadAssetSet](../progress/src/eventTimerLoadAssetSet.c "[[eventTimerLoadAssetSet]]") |
| `S_gSfxTable` | 4 | 4 bytes | 0 | 1: [startSfxVoice](../progress/src/startSfxVoice.c "[[startSfxVoice]]") |
| `S_audioParseRampCmd_arg0` | 4 | 192 bytes | 0 | 1: [audioParseRampCmd](../progress/src/audioParseRampCmd.c "[[audioParseRampCmd]]") |
| `S_audioAllocChannelFromStream_arg0` | 4 | 243 bytes | 0 | 1: [audioAllocChannelFromStream](../progress/src/audioAllocChannelFromStream.c "[[audioAllocChannelFromStream]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: `osContGetReadData` |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: [guScaleF](../src/math/guScaleF.c "[[guScaleF]]") |
| `S_sSinSeriesCoeffs` | 4 | 40 bytes | 0 | 1: [sinRadians](../progress/src/sinRadians.c "[[sinRadians]]") |
| `S_kCosRadiansPolyCoeffs` | 4 | 40 bytes | 0 | 1: [cosRadians](../progress/src/cosRadians.c "[[cosRadians]]") |
| `S_type4036` | 4 | 20 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4049` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type4068` | 4 | 16 bytes | 0 | 1: `alSynSetPan` |
| `S_type4073` | 4 | 16 bytes | 0 | 1: `alSynSetPitch` |
| `S___osCheckId_arg0` | 4 | 102 bytes | 0 | 1: `__osCheckId` |
| `S_guMtxIdentF_arg0` | 4 | 16 bytes | 0 | 1: [guMtxIdentF](../src/math/guMtxIdentF.c "[[guMtxIdentF]]") |
| `S_guMtxCatF_arg1` | 4 | 48 bytes | 0 | 1: `guMtxCatF` |
| `S_guMtxCatF_arg0` | 4 | 16 bytes | 0 | 1: `guMtxCatF` |
| `S_type4629` | 4 | 16 bytes | 0 | 1: `_loadOutputBuffer` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S_func_801B3F60_arg0` | 4 | 320 bytes | 0 | 1: `func_801B3F60` |
| `S_func_801B6CFC_arg0` | 4 | 4 bytes | 0 | 1: `func_801B6CFC` |
| `S_loadEventRecordData_arg0` | 4 | 4 bytes | 0 | 1: [loadEventRecordData](../progress/src/loadEventRecordData.c "[[loadEventRecordData]]") |
| `S_gRankLookupTable` | 3 | 12 bytes | 0 | 1: [selectEventTimerUpdate](../progress/src/selectEventTimerUpdate.c "[[selectEventTimerUpdate]]") |
| `S_D_8035F800` | 3 | 4 bytes | 0 | 1: [updatePadInputMode](../progress/src/updatePadInputMode.c "[[updatePadInputMode]]") |
| `S_gAtan2Table` | 3 | 12 bytes | 0 | 1: [atan2Degrees](../progress/src/atan2Degrees.c "[[atan2Degrees]]") |
| `S_gGridInputs` | 3 | 8 bytes | 0 | 1: [initGridLayouts](../progress/src/initGridLayouts.c "[[initGridLayouts]]") |
| `S_type895` | 3 | 108 bytes | 0 | 1: [eventTimerUpdateSprite](../progress/src/eventTimerUpdateSprite.c "[[eventTimerUpdateSprite]]") |
| `S_gRacerProgress` | 3 | 16 bytes | 0 | 1: [updateRacePosition](../progress/src/updateRacePosition.c "[[updateRacePosition]]") |
| `S_gEventTimerShapeTable` | 3 | 12 bytes | 0 | 1: [resolveEventTimerOverlaps](../progress/src/resolveEventTimerOverlaps.c "[[resolveEventTimerOverlaps]]") |
| `S_eventDifficultyBaseDelays` | 3 | 12 bytes | 0 | 1: [eventTimerPlaceObject](../progress/src/eventTimerPlaceObject.c "[[eventTimerPlaceObject]]") |
| `S_moveEventTimerAlongArc_arg0` | 3 | 968 bytes | 0 | 1: [moveEventTimerAlongArc](../progress/src/moveEventTimerAlongArc.c "[[moveEventTimerAlongArc]]") |
| `S_gEventStatePositions` | 3 | 12 bytes | 0 | 1: [updateEventLightGroup](../progress/src/updateEventLightGroup.c "[[updateEventLightGroup]]") |
| `S_gEventLightPositions` | 3 | 12 bytes | 0 | 1: [updateEventLightGroup](../progress/src/updateEventLightGroup.c "[[updateEventLightGroup]]") |
| `S_gEventLightPathPoints` | 3 | 12 bytes | 0 | 1: [updateEventLightGroup](../progress/src/updateEventLightGroup.c "[[updateEventLightGroup]]") |
| `S_type2793` | 3 | 696 bytes | 0 | 1: [updateEventTimerShadow](../progress/src/updateEventTimerShadow.c "[[updateEventTimerShadow]]") |
| `S_gObjectQuadModels` | 3 | 12 bytes | 0 | 1: `updateObjectQuad` |
| `S_gCategoryCountsTemplate` | 3 | 10 bytes | 0 | 1: [updateSceneGroupCategories](../progress/src/updateSceneGroupCategories.c "[[updateSceneGroupCategories]]") |
| `S_updateTrackProbes_arg0` | 3 | 12 bytes | 0 | 1: [updateTrackProbes](../progress/src/updateTrackProbes.c "[[updateTrackProbes]]") |
| `S_func_8003F110_arg0` | 3 | 12 bytes | 0 | 1: `func_8003F110` |
| `S_beginEventTimerSelection_ret` | 3 | 12 bytes | 0 | 1: `func_8003F110` |
| `S_eventTimerRequests` | 3 | 36 bytes | 0 | 1: [queueEventTimerRequest](../progress/src/queueEventTimerRequest.c "[[queueEventTimerRequest]]") |
| `S_audioParseVoiceParamsPosCmd_arg1` | 3 | 3 bytes | 0 | 1: [audioParseVoiceParamsPosCmd](../progress/src/audioParseVoiceParamsPosCmd.c "[[audioParseVoiceParamsPosCmd]]") |
| `S_audioParseVoiceParamsPosCmd_arg0` | 3 | 266 bytes | 0 | 1: [audioParseVoiceParamsPosCmd](../progress/src/audioParseVoiceParamsPosCmd.c "[[audioParseVoiceParamsPosCmd]]") |
| `S_audioParseVoiceParamsCmd_arg1` | 3 | 3 bytes | 0 | 1: [audioParseVoiceParamsCmd](../progress/src/audioParseVoiceParamsCmd.c "[[audioParseVoiceParamsCmd]]") |
| `S_audioParseVoiceParamsCmd_arg0` | 3 | 266 bytes | 0 | 1: [audioParseVoiceParamsCmd](../progress/src/audioParseVoiceParamsCmd.c "[[audioParseVoiceParamsCmd]]") |
| `S_audioParseVoiceBytesCmd_arg1` | 3 | 3 bytes | 0 | 1: [audioParseVoiceBytesCmd](../progress/src/audioParseVoiceBytesCmd.c "[[audioParseVoiceBytesCmd]]") |
| `S_audioParseVoiceBytesCmd_arg0` | 3 | 286 bytes | 0 | 1: [audioParseVoiceBytesCmd](../progress/src/audioParseVoiceBytesCmd.c "[[audioParseVoiceBytesCmd]]") |
| `S_audioInitSystem_arg3` | 3 | 12 bytes | 0 | 1: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]") |
| `S_gAudioBufs_8` | 3 | 120 bytes | 0 | 1: [audioInitSystem](../progress/src/audioInitSystem.c "[[audioInitSystem]]") |
| `S__MakeMotorData_arg3` | 3 | 64 bytes | 0 | 1: `_MakeMotorData` |
| `S_osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [osContGetInitData](../progress/src/osContGetInitData.c "[[osContGetInitData]]") |
| `S_guTranslateF_arg0` | 3 | 60 bytes | 0 | 1: [guTranslateF](../src/math/guTranslateF.c "[[guTranslateF]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: `alHeapDBAlloc` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4037` | 3 | 10 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type4044` | 3 | 10 bytes | 0 | 1: `alSynStopVoice` |
| `S_enqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `enqueueThread` |
| `S___osEepStatus_arg1` | 3 | 4 bytes | 0 | 1: `__osEepStatus` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: `__osPfsSelectBank` |
| `S___osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osContGetInitData](../progress/src/__osContGetInitData.c "[[__osContGetInitData]]") |
| `S_corrupted_arg2` | 3 | 258 bytes | 0 | 1: `corrupted` |
| `S_type4470` | 3 | 40 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 3 | 32 bytes | 0 | 1: `alResamplePull` |
| `S__filterBuffer_arg0` | 3 | 48 bytes | 0 | 1: `_filterBuffer` |
| `S_gDebugSpriteAngleConsts` | 2 | 8 bytes | 0 | 1: [debugSpriteEditTick](../progress/src/debugSpriteEditTick.c "[[debugSpriteEditTick]]") |
| `S_sEventTimerHeadLabel` | 2 | 10 bytes | 0 | 1: [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]") |
| `S_D_800DB5FE` | 2 | 10 bytes | 0 | 1: [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]") |
| `S_sEventTimerTailLabel` | 2 | 10 bytes | 0 | 1: [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]") |
| `S_D_800DB79E` | 2 | 10 bytes | 0 | 1: [initEventTimerList](../progress/src/initEventTimerList.c "[[initEventTimerList]]") |
| `S_gBootSegmentRomRanges` | 2 | 8 bytes | 0 | 1: [dmaBootSegments](../progress/src/dmaBootSegments.c "[[dmaBootSegments]]") |
| `S_D_80066624` | 2 | 8 bytes | 0 | 1: [dmaLevelSegments](../progress/src/dmaLevelSegments.c "[[dmaLevelSegments]]") |
| `S_dmaSegmentRomRanges` | 2 | 8 bytes | 0 | 1: [dmaLevelSegments](../progress/src/dmaLevelSegments.c "[[dmaLevelSegments]]") |
| `S_gEventRomRangeTableB` | 2 | 8 bytes | 0 | 1: [loadEventRomChunks](../progress/src/loadEventRomChunks.c "[[loadEventRomChunks]]") |
| `S_gEventRomRangeTableC` | 2 | 8 bytes | 0 | 1: [loadEventRomChunks](../progress/src/loadEventRomChunks.c "[[loadEventRomChunks]]") |
| `S_gEventRomRangeTable` | 2 | 8 bytes | 0 | 1: [loadEventRomChunks](../progress/src/loadEventRomChunks.c "[[loadEventRomChunks]]") |
| `S_gEventPalettePresets` | 2 | 8 bytes | 0 | 1: [randomizeEventPalette](../progress/src/randomizeEventPalette.c "[[randomizeEventPalette]]") |
| `S_controllerPakCheckFile_arg0` | 2 | 36 bytes | 0 | 1: [controllerPakCheckFile](../progress/src/controllerPakCheckFile.c "[[controllerPakCheckFile]]") |
| `S_removeListNodeLocked_arg0` | 2 | 8 bytes | 0 | 1: [removeListNodeLocked](../progress/src/removeListNodeLocked.c "[[removeListNodeLocked]]") |
| `S_gGfxUcodeTable` | 2 | 8 bytes | 0 | 1: [submitGfxTask](../progress/src/submitGfxTask.c "[[submitGfxTask]]") |
| `S_sLabelBgSprite` | 2 | 10 bytes | 0 | 1: `gfxThreadEntry` |
| `S_D_800F5D64` | 2 | 10 bytes | 0 | 1: `gfxThreadEntry` |
| `S_kF64Angle360` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_sFullTurnDegrees` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_sDrawDistSqLimitA` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_sDrawDistSqLimitSide` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_sDrawDistSqLimitC` | 2 | 8 bytes | 0 | 1: `func_80009698` |
| `S_kF64Angle360Course` | 2 | 8 bytes | 0 | 1: [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]") |
| `S_sFullTurnDegreesHeading` | 2 | 8 bytes | 0 | 1: [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]") |
| `S_sHalfTurnDegrees` | 2 | 8 bytes | 0 | 1: [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]") |
| `S_sHalfTurnDegreesB` | 2 | 8 bytes | 0 | 1: [buildCourseDrawNodes](../progress/src/buildCourseDrawNodes.c "[[buildCourseDrawNodes]]") |
| `S_gHeadingOffsetDeg` | 2 | 8 bytes | 0 | 1: [buildCameraOutput](../progress/src/buildCameraOutput.c "[[buildCameraOutput]]") |
| `S_elevationOffsetDeg` | 2 | 8 bytes | 0 | 1: [buildCameraOutput](../progress/src/buildCameraOutput.c "[[buildCameraOutput]]") |
| `S_gEventPhaseBlock` | 2 | 8 bytes | 0 | 1: [setEventPhaseBlock](../progress/src/setEventPhaseBlock.c "[[setEventPhaseBlock]]") |
| `S_sAtan2MaxAngleDeg` | 2 | 8 bytes | 0 | 1: [atan2Degrees](../progress/src/atan2Degrees.c "[[atan2Degrees]]") |
| `S_sAtan2HalfTurnDeg` | 2 | 8 bytes | 0 | 1: [atan2Degrees](../progress/src/atan2Degrees.c "[[atan2Degrees]]") |
| `S_kF64Angle180Atan2` | 2 | 8 bytes | 0 | 1: [atan2Degrees](../progress/src/atan2Degrees.c "[[atan2Degrees]]") |
| `S_sFullTurnDegreesAtan2` | 2 | 8 bytes | 0 | 1: [atan2Degrees](../progress/src/atan2Degrees.c "[[atan2Degrees]]") |
| `S_gGridConfig` | 2 | 21 bytes | 0 | 1: [initGridLayouts](../progress/src/initGridLayouts.c "[[initGridLayouts]]") |
| `S_eventTimerSetTrackEntry_arg0` | 2 | 8 bytes | 0 | 1: [eventTimerSetTrackEntry](../progress/src/eventTimerSetTrackEntry.c "[[eventTimerSetTrackEntry]]") |
| `S_sEventLongLabelMap` | 2 | 8 bytes | 0 | 1: [drawEventRoundAndLabel](../progress/src/drawEventRoundAndLabel.c "[[drawEventRoundAndLabel]]") |
| `S_applyEventPhaseDisplay_arg0` | 2 | 8 bytes | 0 | 1: [applyEventPhaseDisplay](../progress/src/applyEventPhaseDisplay.c "[[applyEventPhaseDisplay]]") |
| `S_gEventPhaseBlocks` | 2 | 8 bytes | 0 | 1: [applyEventPhaseDisplay](../progress/src/applyEventPhaseDisplay.c "[[applyEventPhaseDisplay]]") |
| `S_kRacerProgressSentinel` | 2 | 8 bytes | 0 | 1: [setupEventTimerForType](../progress/src/setupEventTimerForType.c "[[setupEventTimerForType]]") |
| `S_gEventRankOrderFlags` | 2 | 8 bytes | 0 | 1: [rankEventTimers](../progress/src/rankEventTimers.c "[[rankEventTimers]]") |
| `S_type1253` | 2 | 248 bytes | 0 | 1: [updateEventCamera](../progress/src/updateEventCamera.c "[[updateEventCamera]]") |
| `S_sEventCameraOffset` | 2 | 8 bytes | 0 | 1: [updateEventCamera](../progress/src/updateEventCamera.c "[[updateEventCamera]]") |
| `S_kEventCameraOffsetPos90` | 2 | 8 bytes | 0 | 1: [updateEventCamera](../progress/src/updateEventCamera.c "[[updateEventCamera]]") |
| `S_kFullCircleDegrees` | 2 | 8 bytes | 0 | 1: [updateTimerCamera](../progress/src/updateTimerCamera.c "[[updateTimerCamera]]") |
| `S_kPiDouble` | 2 | 8 bytes | 0 | 1: [updateTimerCamera](../progress/src/updateTimerCamera.c "[[updateTimerCamera]]") |
| `S_kTimerCameraLookHeightOffset` | 2 | 8 bytes | 0 | 1: [updateTimerCamera](../progress/src/updateTimerCamera.c "[[updateTimerCamera]]") |
| `S_kAngleWrap360` | 2 | 8 bytes | 0 | 1: [updateFinishCamera](../progress/src/updateFinishCamera.c "[[updateFinishCamera]]") |
| `S_kPiForFinishCamRadians` | 2 | 8 bytes | 0 | 1: [updateFinishCamera](../progress/src/updateFinishCamera.c "[[updateFinishCamera]]") |
| `S_kFinishCameraOffsetPos90` | 2 | 8 bytes | 0 | 1: [updateFinishCamera](../progress/src/updateFinishCamera.c "[[updateFinishCamera]]") |
| `S_kHalfTurnDegreesDouble` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kEventPiDouble` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kEventCameraOrbitStepB` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kOrbitSwingSettleThreshold` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kOrbitAngleWrap360` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kEventPiDoubleCopy` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kOrbitLookHeightOffset` | 2 | 8 bytes | 0 | 1: [tickEventCameraOrbit](../progress/src/tickEventCameraOrbit.c "[[tickEventCameraOrbit]]") |
| `S_kOrbitHalfTurnDegrees` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitPiDouble` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitHeightDecayStep` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitSettleThresholdDouble` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitHalfTurnDegreesCopy` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitRadianPi` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitHeightDecayStepCopy` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitSettleAngleLimit` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitFullTurnDegrees` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitAngleWrap360Copy` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitPiF64Copy` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitLookHeightOffsetCopy` | 2 | 8 bytes | 0 | 1: [updateEventTimerOrbitCamera](../progress/src/updateEventTimerOrbitCamera.c "[[updateEventTimerOrbitCamera]]") |
| `S_kOrbitPiDoubleCopy` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_kPiDoubleFuncDB58` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_kPiDoubleRodataCopy` | 2 | 8 bytes | 0 | 1: `func_8001DB58` |
| `S_updateEventTimerCameraTrack_ret` | 2 | 248 bytes | 0 | 1: [updateEventTimerCameraTrack](../progress/src/updateEventTimerCameraTrack.c "[[updateEventTimerCameraTrack]]") |
| `S_kCameraTrackHeightOffset` | 2 | 8 bytes | 0 | 1: [updateEventTimerCameraTrack](../progress/src/updateEventTimerCameraTrack.c "[[updateEventTimerCameraTrack]]") |
| `S_gEventCameraFocusX` | 2 | 8 bytes | 0 | 1: [updateEventTimerCameraFocus](../progress/src/updateEventTimerCameraFocus.c "[[updateEventTimerCameraFocus]]") |
| `S_kEventTimerYawBias` | 2 | 8 bytes | 0 | 1: [updateEventTimerCameraFocus](../progress/src/updateEventTimerCameraFocus.c "[[updateEventTimerCameraFocus]]") |
| `S_type1597` | 2 | 248 bytes | 0 | 1: `func_8001FC68` |
| `S_kCamHeadingOffset90` | 2 | 8 bytes | 0 | 1: `func_8001FC68` |
| `S_type1603` | 2 | 248 bytes | 0 | 1: [refreshEventTimerCameraView](../progress/src/refreshEventTimerCameraView.c "[[refreshEventTimerCameraView]]") |
| `S_kCamHeadingOffsetRefresh90` | 2 | 8 bytes | 0 | 1: [refreshEventTimerCameraView](../progress/src/refreshEventTimerCameraView.c "[[refreshEventTimerCameraView]]") |
| `S_eventTimerDisplayScaleNum` | 2 | 8 bytes | 0 | 1: [updateEventTimerAngle](../progress/src/updateEventTimerAngle.c "[[updateEventTimerAngle]]") |
| `S_kEventAngleDivisor10000` | 2 | 8 bytes | 0 | 1: [updateEventTimerAngle](../progress/src/updateEventTimerAngle.c "[[updateEventTimerAngle]]") |
| `S_gMillisPerMinute` | 2 | 8 bytes | 0 | 1: [formatTimeMs](../progress/src/formatTimeMs.c "[[formatTimeMs]]") |
| `S_kEventTimerSpriteWorldScale` | 2 | 8 bytes | 0 | 1: [placeEventTimerSprite](../progress/src/placeEventTimerSprite.c "[[placeEventTimerSprite]]") |
| `S_eventTimerMarkXCoords` | 2 | 8 bytes | 0 | 1: [setupEventTimerDisplay](../progress/src/setupEventTimerDisplay.c "[[setupEventTimerDisplay]]") |
| `S_eventTimerScreenYCoords` | 2 | 8 bytes | 0 | 1: [setupEventTimerDisplay](../progress/src/setupEventTimerDisplay.c "[[setupEventTimerDisplay]]") |
| `S_kEventTimerScreenScale500` | 2 | 8 bytes | 0 | 1: [updateEventTimerScreenPos](../progress/src/updateEventTimerScreenPos.c "[[updateEventTimerScreenPos]]") |
| `S_kEventTimerHalfTurnDouble` | 2 | 8 bytes | 0 | 1: [updateEventTimerScreenPos](../progress/src/updateEventTimerScreenPos.c "[[updateEventTimerScreenPos]]") |
| `S_type1717` | 2 | 72 bytes | 0 | 1: [lapSignUpdate](../progress/src/lapSignUpdate.c "[[lapSignUpdate]]") |
| `S_gCountdownLabelIds` | 2 | 6 bytes | 0 | 1: [eventTimerUpdateCountdown](../progress/src/eventTimerUpdateCountdown.c "[[eventTimerUpdateCountdown]]") |
| `S_kEventTimerHeadingOffset90` | 2 | 8 bytes | 0 | 1: [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") |
| `S_kTrackCheckpointHalfTurnDouble` | 2 | 8 bytes | 0 | 1: [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") |
| `S_kTrackHeadingFullTurn` | 2 | 8 bytes | 0 | 1: [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") |
| `S_kEventTimerFullTurnDouble360` | 2 | 8 bytes | 0 | 1: [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") |
| `S_kTrackCheckpointNearZoneLimit` | 2 | 8 bytes | 0 | 1: [trackEventCheckpoint](../progress/src/trackEventCheckpoint.c "[[trackEventCheckpoint]]") |
| `S_kEventHeightPiDouble` | 2 | 8 bytes | 0 | 1: [eventTimerHeightOffset](../progress/src/eventTimerHeightOffset.c "[[eventTimerHeightOffset]]") |
| `S_type1852` | 2 | 496 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kEventNearbyCarDistSqLimit` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarExcessRatioLimit` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarHalfTurnDouble` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kFullCircleDegreesF64` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNegativeHalfTurnDegrees` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarFullTurnDouble` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarHalfTurnDoubleB` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kFullCircleDegreesF64Dup` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNegativeHalfTurnDegreesAlt` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kFullCircleDegreesF64C` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kQuarterTurnDegreesF64` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNegativeQuarterTurnDegrees` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kPiF64` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarClosePerpDistSq` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarDistanceLimitF64` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_kNearbyCarSqLimit2500F64` | 2 | 8 bytes | 0 | 1: [classifyNearbyCar](../progress/src/classifyNearbyCar.c "[[classifyNearbyCar]]") |
| `S_type1871` | 2 | 496 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kNearbyActorSqDistOffsetF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kHalfTurnDegreesWrapHigh` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kHeadingFullTurnDegreesF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kNegHalfTurnDegreesWrapLow` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kHeadingFullTurnDegreesWrapUpF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kHalfTurnDegreesAngDiffHigh` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kAngleDiffFullTurnF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kNegHalfTurnDegreesDiffLowF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kAngleDiffFullTurnUpF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |
| `S_kHeadingConeHalfAngleF64` | 2 | 8 bytes | 0 | 1: [getNearbyActorSlotValue](../progress/src/getNearbyActorSlotValue.c "[[getNearbyActorSlotValue]]") |

The 400 most used of 805 layouts.

```c
typedef struct S_debugSpriteObj {
    /* 0x00 */ s32 unk_00; /* 428 functions */
    /* 0x04 */ struct S_debugSpriteObj *unk_04; /* 6 functions */
    /* 0x08 */ struct S_debugSpriteObj *unk_08; /* 4 functions */
    /* 0x0C */ struct S_gEventTimerCameraConfig *unk_0C; /* 169 functions */
    /* 0x10 */ s32 unk_10; /* 19 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 6 functions */
    /* 0x1C */ struct S_debugSpriteObj_1C *unk_1C; /* 182 functions */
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
    /* 0x78 */ struct S_eventTimerSetTrackEntry_arg0 *unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 2 functions */
    /* 0x7E */ u8 unk_7E; /* 2 functions */
    /* 0x7F */ u8 unk_7F; /* 1 function */
    /* 0x80 */ u16 unk_80; /* 29 functions; 6 read it as s32; 11 read it as s8 */
    /* 0x82 */ u8 unk_82; /* 24 functions */
    /* 0x83 */ u8 unk_83; /* 9 functions */
    /* 0x84 */ u8 unk_84; /* 34 functions; 10 read it as s32 */
    /* 0x85 */ u8 unk_85; /* 13 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ struct S_debugSpriteObj_88 *unk_88; /* 22 functions */
    /* 0x8C */ struct S_debugSpriteObj_88 *unk_8C; /* 3 functions */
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
    /* 0x120 */ struct S_gEventTimerCameraConfig *unk_120; /* 50 functions; 13 read it as f32; 42 read it as s16; 3 read it as s8; also u8 at 0x121; also s16 at 0x122; also u8 at 0x123 */
    /* 0x124 */ f32 unk_124; /* 26 functions; 8 read it as s16; 10 read it as s32; also s16 at 0x126 */
    /* 0x128 */ f32 unk_128; /* 30 functions; 5 read it as s16; also u16 at 0x12A */
    /* 0x12C */ f32 unk_12C; /* 33 functions; 8 read it as s16; also s16 at 0x12E */
    /* 0x130 */ f32 unk_130; /* 32 functions; 5 read it as s16; also u16 at 0x132 */
    /* 0x134 */ f32 unk_134; /* 31 functions; 3 read it as s16; also s16 at 0x136 */
    /* 0x138 */ f32 unk_138; /* 16 functions */
    /* 0x13C */ f32 unk_13C; /* 9 functions */
    /* 0x140 */ f32 unk_140; /* 3 functions; 2 read it as s16; 1 read it as s32 */
    /* 0x144 */ f32 unk_144; /* 3 functions; 1 read it as s16; also s16 at 0x146 */
    /* 0x148 */ struct S_gEventTimerResultText *unk_148; /* 14 functions; 4 read it as f32 */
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
    /* 0x19C */ struct S_gEventTimerCameraConfig *unk_19C; /* 6 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
    /* 0x1A8 */ u8 unk_1A8[0x8];
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
} S_debugSpriteObj; /* at least 0x1B4 bytes */
```

```c
typedef struct S_gEventTimerCameraConfig {
    /* 0x00 */ u16 unk_00; /* 11 functions; 2 read it as s32 */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 11 functions */
    /* 0x0C */ struct S_gEventTimerCameraConfig *unk_0C; /* 48 functions; 5 read it as f32 */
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
    /* 0x88 */ struct S_debugSpriteObj_88 *unk_88; /* 2 functions */
    /* 0x8C */ u8 unk_8C[0x7C];
    /* 0x108 */ s32 unk_108; /* 20 functions */
    /* 0x10C */ f32 unk_10C; /* 8 functions */
    /* 0x110 */ f32 unk_110; /* 8 functions */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ s32 unk_118; /* 2 functions; also u8 at 0x119 */
    /* 0x11C */ struct S_debugSpriteObj_88 *unk_11C; /* 2 functions */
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
    /* 0x164 */ struct S_gEventTimerCameraConfig_164 *unk_164; /* 1 function; 1 read it as s8; also u8 at 0x165 */
    /* 0x168 */ struct S_gEventTimerCameraConfig_168 *unk_168; /* 3 functions; also u16 at 0x16A */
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
} S_gEventTimerCameraConfig; /* at least 0x3EC bytes */
```

```c
typedef struct S_updateEventTimerControl_arg1 {
    /* 0x00 */ struct S_gEventTimerControllerRows *unk_00; /* 20 functions */
    /* 0x04 */ struct S_gEventTimerConfigRows *unk_04; /* 13 functions */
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
    /* 0x3D8 */ struct S_updateEventTimerControl_arg1_3D8 *unk_3D8; /* 6 functions */
    /* 0x3DC */ struct S_updateEventTimerControl_arg1_3DC *unk_3DC; /* 4 functions */
    /* 0x3E0 */ struct S_updateEventTimerControl_arg1_3E0 *unk_3E0; /* 4 functions */
    /* 0x3E4 */ struct S_updateEventTimerControl_arg1_3E4 *unk_3E4; /* 4 functions */
    /* 0x3E8 */ struct S_setActorRenderMode_ret *unk_3E8; /* 5 functions */
} S_updateEventTimerControl_arg1; /* at least 0x3EC bytes */
```

```c
typedef struct S_gTimerCompletedMask {
    /* 0x00 */ s16 unk_00; /* 55 functions */
    /* 0x02 */ u8 unk_02[0x11F];
    /* 0x121 */ u8 unk_121; /* 1 function */
} S_gTimerCompletedMask; /* at least 0x122 bytes */
```

```c
typedef struct S_gTimerPathEntries {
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
    /* 0x80 */ struct S_getNearbyActorSlotValue_arg0 *unk_80; /* 1 function */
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
} S_gTimerPathEntries; /* at least 0x11C bytes */
```

```c
typedef struct S_resetAudioChannel_arg0 {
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
    /* 0x54 */ struct S_audioSeqLoad_arg0 *unk_54; /* 6 functions */
    /* 0x58 */ struct S_resetAudioChannel_arg0_5C *unk_58; /* 9 functions */
    /* 0x5C */ struct S_resetAudioChannel_arg0_5C *unk_5C; /* 2 functions */
    /* 0x60 */ struct S_resetAudioChannel_arg0_64 *unk_60; /* 4 functions */
    /* 0x64 */ struct S_resetAudioChannel_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ struct S_resetAudioChannel_arg0_6C *unk_68; /* 4 functions */
    /* 0x6C */ struct S_resetAudioChannel_arg0_6C *unk_6C; /* 1 function */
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
} S_resetAudioChannel_arg0; /* at least 0x11F bytes */
```

```c
typedef struct S_gEventTimerLabels {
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
} S_gEventTimerLabels; /* at least 0xC96 bytes */
```

```c
typedef struct S_gEventTimerControllerRows {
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
} S_gEventTimerControllerRows; /* at least 0x16 bytes */
```

```c
typedef struct S_gRumblePaks {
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
} S_gRumblePaks; /* at least 0x66 bytes */
```

```c
typedef struct S_beginEventTimerPathSetup_ret {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ struct S_beginEventTimerPathSetup_ret_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_beginEventTimerPathSetup_ret_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_beginEventTimerPathSetup_ret_C *unk_0C; /* 1 function */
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
} S_beginEventTimerPathSetup_ret; /* at least 0x38 bytes */
```

```c
typedef struct S_gSfxVoices {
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
    /* 0x74 */ struct S_gSfxVoices_74 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78; /* 2 functions */
    /* 0x79 */ u8 unk_79; /* 2 functions */
} S_gSfxVoices; /* at least 0x7A bytes */
```

```c
typedef struct S_gAudioSynthState {
    /* 0x00 */ struct S_gAudioPlayer *unk_00; /* 4 functions */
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
    /* 0x2C */ struct S_pushAlGlobalsListNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_gAudioSynthState; /* at least 0x4C bytes */
```

```c
typedef struct S_gDrawFrameDlBufs {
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
} S_gDrawFrameDlBufs; /* at least 0x58 bytes */
```

```c
typedef struct S_eventTimerPhase {
    /* 0x00 */ u8 unk_00; /* 15 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_eventTimerPhase; /* at least 0x2 bytes */
```

```c
typedef struct S_gEventTimers {
    /* 0x00 */ struct S_debugSpriteObj *unk_00; /* 14 functions */
    /* 0x04 */ struct S_gEventTimers_4 *unk_04; /* 1 function */
} S_gEventTimers; /* at least 0x8 bytes */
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
typedef struct S_gSplitHistory {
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
} S_gSplitHistory; /* at least 0x12C bytes */
```

```c
typedef struct S_gEventTimerConfigRows {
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
} S_gEventTimerConfigRows; /* at least 0x30 bytes */
```

```c
typedef struct S_gGfxTasks {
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
    /* 0x68 */ struct S_gDrawFrameDlBufs *unk_68; /* 6 functions */
    /* 0x6C */ s32 unk_6C; /* 5 functions */
    /* 0x70 */ struct S_gGfxTasks_70 *unk_70; /* 7 functions */
    /* 0x74 */ u16 unk_74; /* 5 functions */
    /* 0x76 */ u8 unk_76[0x34A];
    /* 0x3C0 */ s32 unk_3C0; /* 1 function */
    /* 0x3C4 */ u8 unk_3C4[0x10];
    /* 0x3D4 */ s32 unk_3D4; /* 1 function */
    /* 0x3D8 */ s32 unk_3D8; /* 1 function */
    /* 0x3DC */ u8 unk_3DC[0x4C];
    /* 0x428 */ s32 unk_428; /* 1 function */
    /* 0x42C */ s32 unk_42C; /* 1 function */
} S_gGfxTasks; /* at least 0x430 bytes */
```

```c
typedef struct S_viContext0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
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
} S_viContext0; /* at least 0x34 bytes */
```

```c
typedef struct S_gRumbleStatus {
    /* 0x00 */ u32 unk_00; /* 6 functions; 4 read it as s8; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u16 unk_08; /* 1 function; also u8 at 0x9 */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_gRumbleStatus; /* at least 0x18 bytes */
```

```c
typedef struct S_padButtonsPressed {
    /* 0x00 */ u16 unk_00; /* 11 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_padButtonsPressed; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventTimerCommandMsg {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ struct S_eventTimerRequestData *unk_20; /* 1 function */
} S_gEventTimerCommandMsg; /* at least 0x24 bytes */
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
typedef struct S_gEventRecords {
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
} S_gEventRecords; /* at least 0xA2 bytes */
```

```c
typedef struct S_gEventSubscriberListHead {
    /* 0x00 */ struct S_pushListNodeLocked_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x170];
    /* 0x174 */ s16 unk_174; /* 1 function */
    /* 0x176 */ s16 unk_176; /* 1 function */
    /* 0x178 */ struct S_gEventSubscriberListHead_178 *unk_178; /* 3 functions */
    /* 0x17C */ struct S_gEventSubscriberListHead_180 *unk_17C; /* 3 functions */
    /* 0x180 */ struct S_gEventSubscriberListHead_180 *unk_180; /* 3 functions */
    /* 0x184 */ u16 unk_184; /* 2 functions */
} S_gEventSubscriberListHead; /* at least 0x186 bytes */
```

```c
typedef struct S_gEventTextSprites {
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
    /* 0x34 */ struct S_gEventTextSprites_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_spDraw_ret *unk_38; /* 2 functions */
    /* 0x3C */ struct S_spDraw_ret *unk_3C; /* 2 functions */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
} S_gEventTextSprites; /* at least 0x44 bytes */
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
typedef struct S_gEventPlayerRecordId {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_gEventPlayerRecordId; /* at least 0x4 bytes */
```

```c
typedef struct S_gEventTimerPhaseCountdown {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_gEventTimerPhaseCountdown; /* at least 0x4 bytes */
```

```c
typedef struct S_gPadInputModes {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 5 functions */
} S_gPadInputModes; /* at least 0x4 bytes */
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
typedef struct S_gDrawListHeadNode {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_gDrawListHeadNode *unk_10; /* 5 functions */
    /* 0x14 */ struct S_func_80009698_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ struct S_gDrawListHeadNode *unk_38; /* 1 function */
} S_gDrawListHeadNode; /* at least 0x3C bytes */
```

```c
typedef struct S_gEventRecordTimes {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_gEventRecordTimes; /* at least 0x18 bytes */
```

```c
typedef struct S_gEventSlotIds {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_gEventSlotIds; /* at least 0x8 bytes */
```

```c
typedef struct S_gCarWheelPtrs {
    /* 0x00 */ struct S_gCarWheelPtrs_0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_gCarWheelPtrs_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_gCarWheelPtrs_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_gCarWheelPtrs_C *unk_0C; /* 1 function */
} S_gCarWheelPtrs; /* at least 0x10 bytes */
```

```c
typedef struct S_gEventTimerSharedTrack {
    /* 0x00 */ struct S_gEventTimerCameraConfig *unk_00; /* 6 functions */
    /* 0x04 */ struct S_gEventTimerCameraConfig *unk_04; /* 2 functions */
} S_gEventTimerSharedTrack; /* at least 0x8 bytes */
```

```c
typedef struct S_gCartRomPiHandle {
    /* 0x00 */ struct S_gCartRomPiHandle *unk_00; /* 2 functions */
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
    /* 0x34 */ struct S_gCartRomPiHandle_34 *unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_gCartRomPiHandle; /* at least 0x60 bytes */
```

```c
typedef struct S_gWheelRefX {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_gWheelRefX; /* at least 0x20 bytes */
```

```c
typedef struct S_gWheelRelZ {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_gWheelRelZ; /* at least 0x20 bytes */
```

```c
typedef struct S_gPadInput {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ s8 unk_02; /* 3 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_gPadInput; /* at least 0xA bytes */
```

```c
typedef struct S_eventTextQueue {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ u16 unk_0C; /* 5 functions */
    /* 0x0E */ s16 unk_0E; /* 5 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions; also u8 at 0x11 */
} S_eventTextQueue; /* at least 0x12 bytes */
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
typedef struct S_gCameraBaseRadius {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
} S_gCameraBaseRadius; /* at least 0x8 bytes */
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
typedef struct S_eventTimerBanks {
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
    /* 0x78 */ struct S_debugSpriteObj_88 *unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x1D88];
    /* 0x1E08 */ s16 unk_1E08; /* 1 function */
} S_eventTimerBanks; /* at least 0x1E0A bytes */
```

```c
typedef struct S_osViModeTable {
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
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_addCourseDrawNode_arg0 {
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
} S_addCourseDrawNode_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_pushAlGlobalsListNode_arg0 {
    /* 0x00 */ struct S_pushAlGlobalsListNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushAlGlobalsListNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_eepromTimer {
    /* 0x00 */ struct S_eepromTimer *unk_00; /* 4 functions */
    /* 0x04 */ struct S_eepromTimer *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_eepromTimer; /* at least 0x20 bytes */
```

```c
typedef struct S_setActorRenderMode_ret {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_setActorRenderMode_ret; /* at least 0x48 bytes */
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
typedef struct S_gPadSnapshot {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_gPadSnapshot; /* at least 0x10 bytes */
```

```c
typedef struct S_gTrackSlots {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 3 functions */
} S_gTrackSlots; /* at least 0x12 bytes */
```

```c
typedef struct S_audioSeqLoad_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_audioSeqLoad_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_audioSeqLoad_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_audioSeqLoad_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_audioLoadVoiceEnvelope_arg1 *unk_10; /* 3 functions */
} S_audioSeqLoad_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_pushListNodeLocked_arg0 {
    /* 0x00 */ struct S_pushListNodeLocked_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_pushListNodeLocked_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
} S_pushListNodeLocked_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_gFogColor {
    /* 0x00 */ u8 unk_00; /* 3 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
} S_gFogColor; /* at least 0x4 bytes */
```

```c
typedef struct S_gGfxSegDescs {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_gGfxSegDescs; /* at least 0xC bytes */
```

```c
typedef struct S_eventTimerSpawnOffsets {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_eventTimerSpawnOffsets; /* at least 0xC bytes */
```

```c
typedef struct S_gAudioDmaState {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_gAudioDmaState_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_gAudioDmaState_4 *unk_08; /* 2 functions */
} S_gAudioDmaState; /* at least 0xC bytes */
```

```c
typedef struct S_nextEventTrackIndex_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x7];
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_nextEventTrackIndex_arg0_10 *unk_10; /* 2 functions */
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
} S_nextEventTrackIndex_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_probeTrackPoly_arg2 {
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
} S_probeTrackPoly_arg2; /* at least 0x48 bytes */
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
typedef struct S_audioInitSystem_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_audioInitSystem_arg1_20 *unk_20; /* 1 function */
} S_audioInitSystem_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_gAudioDmaState_4 {
    /* 0x00 */ struct S_gAudioDmaState_4 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_gAudioDmaState_4; /* at least 0x14 bytes */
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
typedef struct S_gEventPaletteSet {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_gEventPaletteSet; /* at least 0x4 bytes */
```

```c
typedef struct S_gEventPathPlayerBits {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_gEventPathPlayerBits; /* at least 0x4 bytes */
```

```c
typedef struct S_gAudioPlayer {
    /* 0x00 */ struct S_gAudioPlayer *unk_00; /* 3 functions */
    /* 0x04 */ struct S_gAudioPlayer *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_gAudioPlayer; /* at least 0x14 bytes */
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
typedef struct S_gEventRomRanges {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_gEventRomRanges; /* at least 0x8 bytes */
```

```c
typedef struct S_gCameraPoolCursors {
    /* 0x00 */ struct S_D_00067828 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_00067828 *unk_04; /* 1 function */
} S_gCameraPoolCursors; /* at least 0x8 bytes */
```

```c
typedef struct S_gCarProbeRadius {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gCarProbeRadius; /* at least 0x8 bytes */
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
typedef struct S_gDrawEntryPool {
    /* 0x00 */ struct S_gDrawEntryPool *unk_00; /* 2 functions */
    /* 0x04 */ struct S_debugSpriteObj *unk_04; /* 2 functions */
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
} S_gDrawEntryPool; /* at least 0x40 bytes */
```

```c
typedef struct S_gSpTaskCopy {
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
} S_gSpTaskCopy; /* at least 0x40 bytes */
```

```c
typedef struct S_getNearbyActorSlotValue_arg0 {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
} S_getNearbyActorSlotValue_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_gControllerPakFileInfo {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 2 functions */
} S_gControllerPakFileInfo; /* at least 0xF bytes */
```

```c
typedef struct S_eepromPackedBuf {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_eepromPackedBuf; /* at least 0x10 bytes */
```

```c
typedef struct S_gRawPadData {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 2 functions */
} S_gRawPadData; /* at least 0x6 bytes */
```

```c
typedef struct S___osEventStateTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x38];
    /* 0x40 */ struct S___osEventStateTable_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S___osEventStateTable; /* at least 0x48 bytes */
```

```c
typedef struct S_gAudioHeap {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gAudioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_gContStatusArray {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_gContStatusArray; /* at least 0x4 bytes */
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
typedef struct S_gEventTimerPool {
    /* 0x00 */ struct S_debugSpriteObj *unk_00; /* 2 functions */
    /* 0x04 */ struct S_debugSpriteObj *unk_04; /* 1 function */
} S_gEventTimerPool; /* at least 0x8 bytes */
```

```c
typedef struct S_gSystemEventStartTimeUs {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gSystemEventStartTimeUs; /* at least 0x8 bytes */
```

```c
typedef struct S_gPadPressEdge {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_gPadPressEdge; /* at least 0x4 bytes */
```

```c
typedef struct S_gPadRepeated {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_gPadRepeated; /* at least 0x4 bytes */
```

```c
typedef struct S_gEventTimerSavedCameraCursors {
    /* 0x00 */ struct S_D_00067828 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_00067828 *unk_04; /* 1 function */
} S_gEventTimerSavedCameraCursors; /* at least 0x8 bytes */
```

```c
typedef struct S_gRumbleReqBuf {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gRumbleReqBuf; /* at least 0x8 bytes */
```

```c
typedef struct S_gAudioBufs {
    /* 0x00 */ struct S_alAudioFrame_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_gAudioBufs_8 *unk_08; /* 1 function */
} S_gAudioBufs; /* at least 0xC bytes */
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
typedef struct S_unpackSaveRecord_arg1 {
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
} S_unpackSaveRecord_arg1; /* at least 0x90 bytes */
```

```c
typedef struct S_clearSceneGroupState_arg0 {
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
} S_clearSceneGroupState_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_packEventRecord_arg0 {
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
} S_packEventRecord_arg0; /* at least 0x8C bytes */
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
typedef struct S_saveEventRecord_arg0 {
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
} S_saveEventRecord_arg0; /* at least 0xA2 bytes */
```

```c
typedef struct S_transformVec4ByMat4_arg2 {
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
} S_transformVec4ByMat4_arg2; /* at least 0x80 bytes */
```

```c
typedef struct S_packEventRecord_arg1 {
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
} S_packEventRecord_arg1; /* at least 0x36 bytes */
```

```c
typedef struct S_unpackSaveRecord_arg0 {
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
} S_unpackSaveRecord_arg0; /* at least 0x36 bytes */
```

```c
typedef struct S_buildCameraOutput_arg0 {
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
} S_buildCameraOutput_arg0; /* at least 0x5E bytes */
```

```c
typedef struct S_resetAudioVoiceState_arg0 {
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
} S_resetAudioVoiceState_arg0; /* at least 0xF5 bytes */
```

```c
typedef struct S_queueAudioFrameTask_arg0 {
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
} S_queueAudioFrameTask_arg0; /* at least 0x60 bytes */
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
    /* 0x3C */ struct S_pushAlGlobalsListNode_arg0 *unk_3C; /* 1 function */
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
typedef struct S_audioInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_relocateSampleBank_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_gMusicTrackRangeStart *unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_800953F8 *unk_20; /* 1 function */
    /* 0x24 */ struct S_audioInit_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_audioInit_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_audioInit_arg0; /* at least 0x44 bytes */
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
typedef struct S_pushAudioSequenceFrame_arg0 {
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
} S_pushAudioSequenceFrame_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_popSnapshotSlot_arg0 {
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
} S_popSnapshotSlot_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_checkRecordChecksum_arg0 {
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
} S_checkRecordChecksum_arg0; /* at least 0x1E bytes */
```

```c
typedef struct S_updateTargetByKind_arg0 {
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
} S_updateTargetByKind_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateObjectBox_arg0 {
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
} S_updateObjectBox_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateObjectTopPoints_arg0 {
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
} S_updateObjectTopPoints_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_eventTimerHeightOffset_arg0 {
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
} S_eventTimerHeightOffset_arg0; /* at least 0x38 bytes */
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
typedef struct S_submitGfxTask_arg0 {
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
} S_submitGfxTask_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_expandRgbBlocks_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
} S_expandRgbBlocks_arg0; /* at least 0x9 bytes */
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
typedef struct S_gEventPalPickIdx32 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gEventPalPickIdx32; /* at least 0x20 bytes */
```

```c
typedef struct S_gEventRecordIdByRank {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gEventRecordIdByRank; /* at least 0x20 bytes */
```

```c
typedef struct S_gEventTrackNodeSettings {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ u16 unk_24; /* 1 function */
} S_gEventTrackNodeSettings; /* at least 0x26 bytes */
```

```c
typedef struct S_enemyMarkIconTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_enemyMarkIconTable; /* at least 0x1E bytes */
```

```c
typedef struct S_eventTrackScales {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_eventTrackScales; /* at least 0x20 bytes */
```

```c
typedef struct S_eventFinalLapRankScaleTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_eventFinalLapRankScaleTable; /* at least 0x20 bytes */
```

```c
typedef struct S_gHomogeneousOriginPoint {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gHomogeneousOriginPoint; /* at least 0x20 bytes */
```

```c
typedef struct S_gHomogeneousOriginPointCopy {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gHomogeneousOriginPointCopy; /* at least 0x20 bytes */
```

```c
typedef struct S_transformVec4ByMat4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_transformVec4ByMat4_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_transformVec4ByMat4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_transformVec4ByMat4_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_multiplyMat4_arg2 {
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
} S_multiplyMat4_arg2; /* at least 0x60 bytes */
```

```c
typedef struct S_multiplyMat4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_multiplyMat4_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_gChassisTiltZeroInitA {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gChassisTiltZeroInitA; /* at least 0x20 bytes */
```

```c
typedef struct S_gChassisTiltZeroB {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gChassisTiltZeroB; /* at least 0x20 bytes */
```

```c
typedef struct S_probeTrackPoly_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_probeTrackPoly_arg1; /* at least 0x20 bytes */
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
typedef struct S_validateEventRecord_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_validateEventRecord_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_gEventSegLoadAddrs {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_gEventSegLoadAddrs; /* at least 0x1C bytes */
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
typedef struct S_slewProfiles {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_slewProfiles; /* at least 0x1C bytes */
```

```c
typedef struct S_audioLoadVoiceEnvelope_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_audioLoadVoiceEnvelope_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_audioDecodeSampleOffsets_arg0 {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x58];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
} S_audioDecodeSampleOffsets_arg0; /* at least 0xCC bytes */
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
typedef struct S_expandRgbBlocks_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_expandRgbBlocks_arg1; /* at least 0xB bytes */
```

```c
typedef struct S_gFontTable {
    /* 0x00 */ struct S_gFontTable_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_gFontTable; /* at least 0x12 bytes */
```

```c
typedef struct S_loadEventTimerLabel_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ struct S_debugSpriteObj_88 *unk_10; /* 1 function */
} S_loadEventTimerLabel_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_readPadIntoInput_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_readPadIntoInput_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_storeEventPosition_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_storeEventPosition_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_setEventRecordPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_setEventRecordPosition_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_setEventRecordPos_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_setEventRecordPos_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_setEventRecordVelocity_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
} S_setEventRecordVelocity_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_writeEventTimerOutputRow_ret {
    /* 0x00 */ u8 unk_00[0x2D8];
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
} S_writeEventTimerOutputRow_ret; /* at least 0x2F0 bytes */
```

```c
typedef struct S_updateObjectQuad_arg0 {
    /* 0x00 */ u8 unk_00[0x2D0];
    /* 0x2D0 */ f32 unk_2D0; /* 1 function */
    /* 0x2D4 */ f32 unk_2D4; /* 1 function */
    /* 0x2D8 */ f32 unk_2D8; /* 1 function */
    /* 0x2DC */ f32 unk_2DC; /* 1 function */
    /* 0x2E0 */ f32 unk_2E0; /* 1 function */
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
} S_updateObjectQuad_arg0; /* at least 0x2E8 bytes */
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
typedef struct S_transformEventTimerPoint_arg1 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_transformEventTimerPoint_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_transformEventTimerPoint_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_transformEventTimerPoint_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_initEventTimerSpawn_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_initEventTimerSpawn_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_audioDecodeSampleOffsets_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_audioDecodeSampleOffsets_arg1; /* at least 0x6 bytes */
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
typedef struct S_gExceptionSaveArea {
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
} S_gExceptionSaveArea; /* at least 0x120 bytes */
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
typedef struct S_initAudioObjectBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_initAudioObjectBase_arg0; /* at least 0x14 bytes */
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
typedef struct S_eventTimerRequestData {
    /* 0x00 */ u8 unk_00[0x9];
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_eventTimerRequestData; /* at least 0xE bytes */
```

```c
typedef struct S_gEventPalettePairTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_gEventPalettePairTable; /* at least 0x12 bytes */
```

```c
typedef struct S_eventRecordChecksum_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_eventRecordChecksum_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_writeControllerPakFile_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_writeControllerPakFile_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_eventTimerChoiceGlyphs {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_eventTimerChoiceGlyphs; /* at least 0x14 bytes */
```

```c
typedef struct S_trackEntryTable {
    /* 0x00 */ struct S_trackEntryTable_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_trackEntryTable_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_trackEntryTable; /* at least 0x12 bytes */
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
typedef struct S_drawEventTextEntries_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4A];
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_drawEventTextEntries_arg1; /* at least 0x54 bytes */
```

```c
typedef struct S_gEventTimerRequestTag {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_gEventTimerRequestTag; /* at least 0x4 bytes */
```

```c
typedef struct S_runControllerPakFileRequest_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_runControllerPakFileRequest_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_findNearestTrackPoint_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_findNearestTrackPoint_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_updateMotionForwardSpeed_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_updateMotionForwardSpeed_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_gRotMatrix {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_gRotMatrix; /* at least 0x58 bytes */
```

```c
typedef struct S_gYawRotationMatrix {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_gYawRotationMatrix; /* at least 0x58 bytes */
```

```c
typedef struct S_gLastRotCos {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_gLastRotCos; /* at least 0x30 bytes */
```

```c
typedef struct S_gWobbleScaleRows {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_gWobbleScaleRows; /* at least 0x10 bytes */
```

```c
typedef struct S_segmentsIntersectXZ_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_segmentsIntersectXZ_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_segmentsIntersectXZ_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_segmentsIntersectXZ_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_segmentsIntersectXZ_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_segmentsIntersectXZ_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_segmentsIntersectXZ_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_segmentsIntersectXZ_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_getCrossingEdgeMask_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_getCrossingEdgeMask_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_getCrossingEdgeMask_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_getCrossingEdgeMask_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_gSurfaceClassPackedA {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_gSurfaceClassPackedA; /* at least 0x4 bytes */
```

```c
typedef struct S_gAssetSetRanges {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_gMusicTrackRangeStart *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800953F8 *unk_0C; /* 1 function */
} S_gAssetSetRanges; /* at least 0x10 bytes */
```

```c
typedef struct S_gSfxTable {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_gSfxTable; /* at least 0x4 bytes */
```

```c
typedef struct S_audioParseRampCmd_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x5C];
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6[0x2];
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x4];
    /* 0xBE */ u16 unk_BE; /* 1 function */
} S_audioParseRampCmd_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_audioAllocChannelFromStream_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xCB];
    /* 0xEF */ u8 unk_EF; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x2];
    /* 0xF2 */ u8 unk_F2; /* 1 function */
} S_audioAllocChannelFromStream_arg0; /* at least 0xF3 bytes */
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
typedef struct S_sSinSeriesCoeffs {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_sSinSeriesCoeffs; /* at least 0x28 bytes */
```

```c
typedef struct S_kCosRadiansPolyCoeffs {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_kCosRadiansPolyCoeffs; /* at least 0x28 bytes */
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
typedef struct S_loadEventRecordData_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_loadEventRecordData_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_gRankLookupTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gRankLookupTable; /* at least 0xC bytes */
```

```c
typedef struct S_D_8035F800 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_8035F800; /* at least 0x4 bytes */
```

```c
typedef struct S_gAtan2Table {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gAtan2Table; /* at least 0xC bytes */
```

```c
typedef struct S_gGridInputs {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gGridInputs; /* at least 0x8 bytes */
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
typedef struct S_gRacerProgress {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_gRacerProgress; /* at least 0x10 bytes */
```

```c
typedef struct S_gEventTimerShapeTable {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gEventTimerShapeTable; /* at least 0xC bytes */
```

```c
typedef struct S_eventDifficultyBaseDelays {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_eventDifficultyBaseDelays; /* at least 0xC bytes */
```

```c
typedef struct S_moveEventTimerAlongArc_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_moveEventTimerAlongArc_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x3B8];
    /* 0x3C0 */ f32 unk_3C0; /* 1 function */
    /* 0x3C4 */ f32 unk_3C4; /* 1 function */
} S_moveEventTimerAlongArc_arg0; /* at least 0x3C8 bytes */
```

```c
typedef struct S_gEventStatePositions {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gEventStatePositions; /* at least 0xC bytes */
```

```c
typedef struct S_gEventLightPositions {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gEventLightPositions; /* at least 0xC bytes */
```

```c
typedef struct S_gEventLightPathPoints {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gEventLightPathPoints; /* at least 0xC bytes */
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
typedef struct S_gObjectQuadModels {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gObjectQuadModels; /* at least 0xC bytes */
```

```c
typedef struct S_gCategoryCountsTemplate {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
} S_gCategoryCountsTemplate; /* at least 0xA bytes */
```

```c
typedef struct S_updateTrackProbes_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_updateTrackProbes_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_probeTrackPoly_arg2 *unk_08; /* 1 function */
} S_updateTrackProbes_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8003F110_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_beginEventTimerSelection_ret *unk_04; /* 1 function */
    /* 0x08 */ struct S_probeTrackPoly_arg2 *unk_08; /* 1 function */
} S_func_8003F110_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_beginEventTimerSelection_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_probeTrackPoly_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_beginEventTimerSelection_ret_8 *unk_08; /* 1 function */
} S_beginEventTimerSelection_ret; /* at least 0xC bytes */
```

```c
typedef struct S_eventTimerRequests {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ struct S_eventTimerRequestData *unk_20; /* 1 function */
} S_eventTimerRequests; /* at least 0x24 bytes */
```

```c
typedef struct S_audioParseVoiceParamsPosCmd_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_audioParseVoiceParamsPosCmd_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_audioParseVoiceParamsPosCmd_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xA1];
    /* 0xE9 */ s8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x1F];
    /* 0x109 */ s8 unk_109; /* 1 function */
} S_audioParseVoiceParamsPosCmd_arg0; /* at least 0x10A bytes */
```

```c
typedef struct S_audioParseVoiceParamsCmd_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_audioParseVoiceParamsCmd_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_audioParseVoiceParamsCmd_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xA1];
    /* 0xE9 */ s8 unk_E9; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x1F];
    /* 0x109 */ s8 unk_109; /* 1 function */
} S_audioParseVoiceParamsCmd_arg0; /* at least 0x10A bytes */
```

```c
typedef struct S_audioParseVoiceBytesCmd_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_audioParseVoiceBytesCmd_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_audioParseVoiceBytesCmd_arg0 {
    /* 0x00 */ u8 unk_00[0xEB];
    /* 0xEB */ s8 unk_EB; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x1E];
    /* 0x10A */ s8 unk_10A; /* 1 function */
    /* 0x10B */ u8 unk_10B[0x12];
    /* 0x11D */ s8 unk_11D; /* 1 function */
} S_audioParseVoiceBytesCmd_arg0; /* at least 0x11E bytes */
```

```c
typedef struct S_audioInitSystem_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_audioInitSystem_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_gAudioBufs_8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x6C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_gAudioBufs_8 *unk_74; /* 1 function */
} S_gAudioBufs_8; /* at least 0x78 bytes */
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
typedef struct S_osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_osContGetInitData_arg1; /* at least 0x4 bytes */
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
typedef struct S_enqueueThread_arg1 {
    /* 0x00 */ struct S_enqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_enqueueThread_arg0 *unk_08; /* 1 function */
} S_enqueueThread_arg1; /* at least 0xC bytes */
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
typedef struct S___osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S___osContGetInitData_arg1; /* at least 0x4 bytes */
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
typedef struct S_gDebugSpriteAngleConsts {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_gDebugSpriteAngleConsts; /* at least 0x8 bytes */
```

```c
typedef struct S_sEventTimerHeadLabel {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_sEventTimerHeadLabel; /* at least 0xA bytes */
```

```c
typedef struct S_D_800DB5FE {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800DB5FE; /* at least 0xA bytes */
```

```c
typedef struct S_sEventTimerTailLabel {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_sEventTimerTailLabel; /* at least 0xA bytes */
```

```c
typedef struct S_D_800DB79E {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800DB79E; /* at least 0xA bytes */
```

```c
typedef struct S_gBootSegmentRomRanges {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gBootSegmentRomRanges; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80066624 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80066624; /* at least 0x8 bytes */
```

```c
typedef struct S_dmaSegmentRomRanges {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_dmaSegmentRomRanges; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventRomRangeTableB {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventRomRangeTableB; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventRomRangeTableC {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventRomRangeTableC; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventRomRangeTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventRomRangeTable; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventPalettePresets {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventPalettePresets; /* at least 0x8 bytes */
```

```c
typedef struct S_controllerPakCheckFile_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ struct S_controllerPakCheckFile_arg0_20 *unk_20; /* 1 function */
} S_controllerPakCheckFile_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_removeListNodeLocked_arg0 {
    /* 0x00 */ struct S_pushListNodeLocked_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_pushListNodeLocked_arg0 *unk_04; /* 1 function */
} S_removeListNodeLocked_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_gGfxUcodeTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gGfxUcodeTable; /* at least 0x8 bytes */
```

```c
typedef struct S_sLabelBgSprite {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_sLabelBgSprite; /* at least 0xA bytes */
```

```c
typedef struct S_D_800F5D64 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800F5D64; /* at least 0xA bytes */
```

```c
typedef struct S_kF64Angle360 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kF64Angle360; /* at least 0x8 bytes */
```

```c
typedef struct S_sFullTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sFullTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_sDrawDistSqLimitA {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sDrawDistSqLimitA; /* at least 0x8 bytes */
```

```c
typedef struct S_sDrawDistSqLimitSide {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sDrawDistSqLimitSide; /* at least 0x8 bytes */
```

```c
typedef struct S_sDrawDistSqLimitC {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sDrawDistSqLimitC; /* at least 0x8 bytes */
```

```c
typedef struct S_kF64Angle360Course {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kF64Angle360Course; /* at least 0x8 bytes */
```

```c
typedef struct S_sFullTurnDegreesHeading {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sFullTurnDegreesHeading; /* at least 0x8 bytes */
```

```c
typedef struct S_sHalfTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sHalfTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_sHalfTurnDegreesB {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sHalfTurnDegreesB; /* at least 0x8 bytes */
```

```c
typedef struct S_gHeadingOffsetDeg {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_gHeadingOffsetDeg; /* at least 0x8 bytes */
```

```c
typedef struct S_elevationOffsetDeg {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_elevationOffsetDeg; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventPhaseBlock {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventPhaseBlock; /* at least 0x8 bytes */
```

```c
typedef struct S_sAtan2MaxAngleDeg {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sAtan2MaxAngleDeg; /* at least 0x8 bytes */
```

```c
typedef struct S_sAtan2HalfTurnDeg {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sAtan2HalfTurnDeg; /* at least 0x8 bytes */
```

```c
typedef struct S_kF64Angle180Atan2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kF64Angle180Atan2; /* at least 0x8 bytes */
```

```c
typedef struct S_sFullTurnDegreesAtan2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sFullTurnDegreesAtan2; /* at least 0x8 bytes */
```

```c
typedef struct S_gGridConfig {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_gGridConfig; /* at least 0x15 bytes */
```

```c
typedef struct S_eventTimerSetTrackEntry_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_debugSpriteObj_88 *unk_04; /* 1 function */
} S_eventTimerSetTrackEntry_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_sEventLongLabelMap {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_sEventLongLabelMap; /* at least 0x8 bytes */
```

```c
typedef struct S_applyEventPhaseDisplay_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_applyEventPhaseDisplay_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventPhaseBlocks {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventPhaseBlocks; /* at least 0x8 bytes */
```

```c
typedef struct S_kRacerProgressSentinel {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kRacerProgressSentinel; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventRankOrderFlags {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gEventRankOrderFlags; /* at least 0x8 bytes */
```

```c
typedef struct S_type1253 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1253; /* at least 0xF8 bytes */
```

```c
typedef struct S_sEventCameraOffset {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_sEventCameraOffset; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventCameraOffsetPos90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventCameraOffsetPos90; /* at least 0x8 bytes */
```

```c
typedef struct S_kFullCircleDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kFullCircleDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_kPiDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kPiDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kTimerCameraLookHeightOffset {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kTimerCameraLookHeightOffset; /* at least 0x8 bytes */
```

```c
typedef struct S_kAngleWrap360 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kAngleWrap360; /* at least 0x8 bytes */
```

```c
typedef struct S_kPiForFinishCamRadians {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kPiForFinishCamRadians; /* at least 0x8 bytes */
```

```c
typedef struct S_kFinishCameraOffsetPos90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kFinishCameraOffsetPos90; /* at least 0x8 bytes */
```

```c
typedef struct S_kHalfTurnDegreesDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHalfTurnDegreesDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventPiDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventPiDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventCameraOrbitStepB {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventCameraOrbitStepB; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitSwingSettleThreshold {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitSwingSettleThreshold; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitAngleWrap360 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitAngleWrap360; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventPiDoubleCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventPiDoubleCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitLookHeightOffset {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitLookHeightOffset; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitHalfTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitHalfTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitPiDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitPiDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitHeightDecayStep {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitHeightDecayStep; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitSettleThresholdDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitSettleThresholdDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitHalfTurnDegreesCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitHalfTurnDegreesCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitRadianPi {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitRadianPi; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitHeightDecayStepCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitHeightDecayStepCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitSettleAngleLimit {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitSettleAngleLimit; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitFullTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitFullTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitAngleWrap360Copy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitAngleWrap360Copy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitPiF64Copy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitPiF64Copy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitLookHeightOffsetCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitLookHeightOffsetCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_kOrbitPiDoubleCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kOrbitPiDoubleCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_kPiDoubleFuncDB58 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kPiDoubleFuncDB58; /* at least 0x8 bytes */
```

```c
typedef struct S_kPiDoubleRodataCopy {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kPiDoubleRodataCopy; /* at least 0x8 bytes */
```

```c
typedef struct S_updateEventTimerCameraTrack_ret {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_updateEventTimerCameraTrack_ret; /* at least 0xF8 bytes */
```

```c
typedef struct S_kCameraTrackHeightOffset {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kCameraTrackHeightOffset; /* at least 0x8 bytes */
```

```c
typedef struct S_gEventCameraFocusX {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_gEventCameraFocusX; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventTimerYawBias {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerYawBias; /* at least 0x8 bytes */
```

```c
typedef struct S_type1597 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1597; /* at least 0xF8 bytes */
```

```c
typedef struct S_kCamHeadingOffset90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kCamHeadingOffset90; /* at least 0x8 bytes */
```

```c
typedef struct S_type1603 {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
} S_type1603; /* at least 0xF8 bytes */
```

```c
typedef struct S_kCamHeadingOffsetRefresh90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kCamHeadingOffsetRefresh90; /* at least 0x8 bytes */
```

```c
typedef struct S_eventTimerDisplayScaleNum {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_eventTimerDisplayScaleNum; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventAngleDivisor10000 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventAngleDivisor10000; /* at least 0x8 bytes */
```

```c
typedef struct S_gMillisPerMinute {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_gMillisPerMinute; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventTimerSpriteWorldScale {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerSpriteWorldScale; /* at least 0x8 bytes */
```

```c
typedef struct S_eventTimerMarkXCoords {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_eventTimerMarkXCoords; /* at least 0x8 bytes */
```

```c
typedef struct S_eventTimerScreenYCoords {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_eventTimerScreenYCoords; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventTimerScreenScale500 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerScreenScale500; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventTimerHalfTurnDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerHalfTurnDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_type1717 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_type1717; /* at least 0x48 bytes */
```

```c
typedef struct S_gCountdownLabelIds {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_gCountdownLabelIds; /* at least 0x6 bytes */
```

```c
typedef struct S_kEventTimerHeadingOffset90 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerHeadingOffset90; /* at least 0x8 bytes */
```

```c
typedef struct S_kTrackCheckpointHalfTurnDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kTrackCheckpointHalfTurnDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kTrackHeadingFullTurn {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kTrackHeadingFullTurn; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventTimerFullTurnDouble360 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventTimerFullTurnDouble360; /* at least 0x8 bytes */
```

```c
typedef struct S_kTrackCheckpointNearZoneLimit {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kTrackCheckpointNearZoneLimit; /* at least 0x8 bytes */
```

```c
typedef struct S_kEventHeightPiDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventHeightPiDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_type1852 {
    /* 0x00 */ u8 unk_00[0x1E8];
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 1 function */
} S_type1852; /* at least 0x1F0 bytes */
```

```c
typedef struct S_kEventNearbyCarDistSqLimit {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kEventNearbyCarDistSqLimit; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarExcessRatioLimit {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarExcessRatioLimit; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarHalfTurnDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarHalfTurnDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kFullCircleDegreesF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kFullCircleDegreesF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNegativeHalfTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNegativeHalfTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarFullTurnDouble {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarFullTurnDouble; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarHalfTurnDoubleB {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarHalfTurnDoubleB; /* at least 0x8 bytes */
```

```c
typedef struct S_kFullCircleDegreesF64Dup {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kFullCircleDegreesF64Dup; /* at least 0x8 bytes */
```

```c
typedef struct S_kNegativeHalfTurnDegreesAlt {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNegativeHalfTurnDegreesAlt; /* at least 0x8 bytes */
```

```c
typedef struct S_kFullCircleDegreesF64C {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kFullCircleDegreesF64C; /* at least 0x8 bytes */
```

```c
typedef struct S_kQuarterTurnDegreesF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kQuarterTurnDegreesF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNegativeQuarterTurnDegrees {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNegativeQuarterTurnDegrees; /* at least 0x8 bytes */
```

```c
typedef struct S_kPiF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kPiF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarClosePerpDistSq {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarClosePerpDistSq; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarDistanceLimitF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarDistanceLimitF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNearbyCarSqLimit2500F64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyCarSqLimit2500F64; /* at least 0x8 bytes */
```

```c
typedef struct S_type1871 {
    /* 0x00 */ u8 unk_00[0x1E8];
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 1 function */
} S_type1871; /* at least 0x1F0 bytes */
```

```c
typedef struct S_kNearbyActorSqDistOffsetF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNearbyActorSqDistOffsetF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kHalfTurnDegreesWrapHigh {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHalfTurnDegreesWrapHigh; /* at least 0x8 bytes */
```

```c
typedef struct S_kHeadingFullTurnDegreesF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHeadingFullTurnDegreesF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNegHalfTurnDegreesWrapLow {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNegHalfTurnDegreesWrapLow; /* at least 0x8 bytes */
```

```c
typedef struct S_kHeadingFullTurnDegreesWrapUpF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHeadingFullTurnDegreesWrapUpF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kHalfTurnDegreesAngDiffHigh {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHalfTurnDegreesAngDiffHigh; /* at least 0x8 bytes */
```

```c
typedef struct S_kAngleDiffFullTurnF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kAngleDiffFullTurnF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kNegHalfTurnDegreesDiffLowF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kNegHalfTurnDegreesDiffLowF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kAngleDiffFullTurnUpF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kAngleDiffFullTurnUpF64; /* at least 0x8 bytes */
```

```c
typedef struct S_kHeadingConeHalfAngleF64 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_kHeadingConeHalfAngleF64; /* at least 0x8 bytes */
```
