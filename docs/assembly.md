# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 6: `func_800077F0`, `func_80062E20`, `projectToScreen`, `func_80062F20`, `func_80063360`, … |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 5: `func_80007780`, `writeCop0Status`, `func_800078EC`, `func_80007C38`, `func_80007CFC` |
| uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | 2: `func_8000789C`, `func_800078B8` |
| you set it aside: uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 1: `rnc_unpack_method2` |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_800639E0` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80007780` | `func_80007780` | 112 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800077F0` | `func_800077F0` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000789C` | `func_8000789C` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x800078B8` | `func_800078B8` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x800078E0` | `writeCop0Status` | 12 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800078EC` | `func_800078EC` | 844 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80007C38` | `func_80007C38` | 196 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80007CFC` | `func_80007CFC` | 768 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80017000` | `rnc_unpack_method2` | 1,828 bytes | you set it aside: uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Agents agreed |
| `0x80062E20` | `func_80062E20` | 92 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80062E80` | `projectToScreen` | 132 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80062F20` | `func_80062F20` | 1,088 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80063360` | `func_80063360` | 1,336 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800638A0` | `applyViewMatrix` | 312 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800639E0` | `func_800639E0` | 420 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
