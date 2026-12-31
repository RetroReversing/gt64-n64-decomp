# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| libmus sample | audio | 109 | 3,811,662 bytes | validated | `0x0092EEB0` | 0 |
| F3DEX display-list mesh | 3d model | 1,498 | 1,276,960 bytes | inferred | `0x003CB208` | 0 |
| CI4 texture | image | 457 | 576,576 bytes | inferred | `0x003AD560` | 0 |
| Indexed tile bank | image | 91 | 470,824 bytes | inferred | `0x00120158` | 0 |
| CI4 · runtime texture | image | 21 | 25,216 bytes | validated | `0x00852750` | 0 |
| libmus sample bank | audio | 1 | 14,232 bytes | validated | `0x0092B700` | 0 |
| Text candidates | strings | 759 | 8,129 bytes | recorded | `0x0008F838` | 93: `_Ldtob`, `_Litob`, `_Printf`, [beginDemoViewControl](../progress/src/beginDemoViewControl.c "[[beginDemoViewControl]]"), [buildEventLapLabels](../progress/src/buildEventLapLabels.c "[[buildEventLapLabels]]"), … |
| Text candidates | strings | 2 | 1,296 bytes | tentative | `0x000F0000` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| 3d model | 4,974 | 3,998,296 bytes | 0 |
| data | 6,052 | 3,368,345 bytes | 425: `_Ldtob`, `_Litob`, `_Printf`, `__allocParam`, `__osDevMgrMain`, … |
| audio | 110 | 2,122,392 bytes | 0 |
| unknown | 1,559 | 1,177,357 bytes | 0 |
| padding | 1,074 | 766,435 bytes | 0 |
| image | 569 | 638,656 bytes | 0 |
| code | 2,266 | 494,560 bytes | 1,592: `_Ldtob`, `_Litob`, `_MakeMotorData`, `_Printf`, [\_VirtualToPhysicalTask](../src/libultra/sp/_VirtualToPhysicalTask.c "[[_VirtualToPhysicalTask]]"), … |
| strings | 761 | 9,425 bytes | 93: `_Ldtob`, `_Litob`, `_Printf`, [beginDemoViewControl](../progress/src/beginDemoViewControl.c "[[beginDemoViewControl]]"), [buildEventLapLabels](../progress/src/buildEventLapLabels.c "[[buildEventLapLabels]]"), … |
| rom header | 149 | 4,096 bytes | 0 |
| palette | 39 | 3,344 bytes | 0 |
| repeated bytes | 6 | 6 bytes | 0 |
