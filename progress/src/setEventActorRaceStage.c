f32 scaleByLevel(f32, u16);
void syncPositionStateToRaceStage(void **);

/* Stores the race stage on an event actor, syncs its position state, and sets its scaled speed from the stage's level. */ void setEventActorRaceStage(void *actor, void *raceStage) {
    *(void **)actor = raceStage;
    syncPositionStateToRaceStage((void **)actor);
    *(f64 *)((u8 *)actor + 0x1F8) = scaleByLevel(100.0f, *(u16 *)((u8 *)(*(void **)actor) + 0x12));
}
