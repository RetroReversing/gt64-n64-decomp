# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| a leaf function that starts in $t8 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 3: `func_80010D60`, `func_80011658`, `func_80012B54` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 3: `func_80051520`, `func_80051CA4`, `func_8005C9D8` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_80051A64` |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 1: `func_8005C9D0` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80010D60` | `func_80010D60` | 36 bytes | a leaf function that starts in $t8 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80011658` | `func_80011658` | 36 bytes | a leaf function that starts in $t8 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80012B54` | `func_80012B54` | 36 bytes | a leaf function that starts in $t8 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x80051520` | `func_80051520` | 1,348 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80051A64` | `func_80051A64` | 232 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80051CA4` | `func_80051CA4` | 388 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8005C9D0` | `func_8005C9D0` | 8 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8005C9D8` | `func_8005C9D8` | 196 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
