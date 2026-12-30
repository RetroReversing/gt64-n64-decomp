# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80029474` | [checkEventTimerCollisions](../progress/src/checkEventTimerCollisions.c "[[checkEventTimerCollisions]]") |  | Its name | Matched C |
| `0x8003A6D8` | [segmentsIntersectXZ](../progress/src/segmentsIntersectXZ.c "[[segmentsIntersectXZ]]") |  | Its name | Not matched yet |
| `0x8003B360` | [resolveCarCollision](../progress/src/resolveCarCollision.c "[[resolveCarCollision]]") | Two cars touch at contactAngleDeg: each one loses speed to the other, the impulse is pushed back into both, and carA leans away from the hit. | Its name | Matched C |
