# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80029474` | [checkEventTimerCollisions](../progress/src/checkEventTimerCollisions.c "[[checkEventTimerCollisions]]") | Until the 0x8000 completion bit is set, starts an 8-tick hold: installs the hold tick, then resolveEventTimerOverlaps as its follow-up. | Its name | Matched C |
| `0x8003A6D8` | [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") | Returns 1 if segment A (segAStart-segAEnd) crosses segment B in the XZ plane, 0 if they are parallel or do not cross. | Its name | Matched C |
| `0x8003B360` | [resolveCarCollision](../progress/src/resolveCarCollision.c "[[resolveCarCollision]]") | Two cars touch at contactAngleDeg: each one loses speed to the other, the impulse is pushed back into both, and carA leans away from the hit. | Its name | Matched C |
| `0x8003B644` | [resolveCarCollisionDup](../progress/src/resolveCarCollisionDup.c "[[resolveCarCollisionDup]]") | Two cars touch at contactAngleDeg: each one loses speed to the other, the impulse is pushed back into both, and carA leans away from the hit. | Its name | Matched C |
| `0x8003E610` | [probeTrackPoly](../progress/src/probeTrackPoly.c "[[probeTrackPoly]]") | Tests the query point against one collision polygon. Returns 0 if the point is clear of the polygon, 1 if it is outside its edges, and 2 if it is inside or hits an edge, in which case it sets the output point and the angle of that edge. | Its description | Matched C |
