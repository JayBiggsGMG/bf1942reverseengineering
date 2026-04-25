# BFPlayer Cross-Build Summary

This note consolidates the currently verified `dice::bf::BFPlayer` layout across the Linux dedicated server export, the Mac client export, and the numeric Windows PC export.

## Confidence Model

- `confirmed`: directly backed by a constructor, getter, setter, or very tight semantic match
- `probable`: inferred from cross-build alignment or repeated behavioral symmetry
- `unknown`: not pinned yet in the current export set

## Core Shared Semantics

The Linux and Mac exports show the same object with the same high-level field groups:

- vtable/interface header at the front of the object
- an identity block containing `name`, `vehicle`, `camera`, `inputId`, and `playerId`
- a gameplay/state block containing `isAI`, `isAlive`, `team`, `kit`, and `spawnGroup`
- a large tail of runtime containers, timers, counters, and an `ActionBuffer *`
- a later `isRemote` flag

The major difference between Linux and Mac is ABI/STL lowering. The semantic fields align, but several blocks move forward in the Mac client.

## Confirmed Offset Table

| Field | Linux | Mac | WinPC |
| --- | --- | --- | --- |
| `name` | `0x44` | `0x44` | unknown |
| `vehicle` | `0x4c` | `0x54` | unknown |
| `camera` | `0x50` | `0x58` | unknown |
| `inputId` | `0x54` | `0x5c` | unknown |
| `playerId` | `0x58` | `0x60` | unknown |
| `isAIPlayer` | `0x78` | `0x88` | unknown |
| `isAlive` | `0x79` | `0x89` | unknown |
| `team` | `0x7c` | `0x8c` | `0xac` confirmed |
| `kit` | probable `0x80` | `0x90` | unknown |
| `spawnGroup` | `0x90` | `0xa0` | `0xc4` confirmed |
| `isRemote` | `0x14a` | `0x162` | unknown |

## Linux Evidence

- Constructor initializes the object shape and tail runtime structures:
  - `decompiled_functions_bf42linuxServer/BFPlayer.c`
- Semantic getters/setters pin the early shared block:
  - `decompiled_functions_bf42linuxServer/getName.c`
  - `decompiled_functions_bf42linuxServer/getId.c`
  - `decompiled_functions_bf42linuxServer/getVehicle.c`
  - `decompiled_functions_bf42linuxServer/getCamera.c`
- Semantic state/gameplay anchors:
  - `decompiled_functions_bf42linuxServer/getIsAIPlayer_0805D190.c`
  - `decompiled_functions_bf42linuxServer/getIsRemote_0805D1C0.c`
  - `decompiled_functions_bf42linuxServer/setTeam.c`
  - `decompiled_functions_bf42linuxServer/setSpawnGroup.c`
  - `decompiled_functions_bf42linuxServer/setVehicle.c`

## Mac Evidence

- Constructor and semantic accessors make the Mac layout the cleanest client-side reference:
  - `decompiled_functions_MacClient/dice_bf_BFPlayer.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getName.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getId.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getVehicle.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getCamera.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getTeam.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getKit.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_getSpawnGroup.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_setIsAIPlayer.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_setIsAlive.c`
  - `decompiled_functions_MacClient/dice_bf_BFPlayer_setIsRemote.c`

## WinPC Evidence

The Windows PC export does not preserve semantic `BFPlayer::` symbols in the current decompile, so the WinPC map is built from behavior and script-surface crosswalks.

### Confirmed WinPC team/spawnGroup pair

`decompiled_functions_bf1942exeWinPC/00407600_FUN_00407600.c` is a strong semantic match for `BFPlayer::setTeam`:

- compares `*(int *)(player + 0xac)` to the incoming team
- clears `*(int *)(player + 0xc4)` if the team changes
- writes the new team to `*(int *)(player + 0xac)`
- performs a current-player side effect also seen in the Mac client `setTeam` path

`decompiled_functions_bf1942exeWinPC/0043eca0_FUN_0043eca0.c` reinforces this by reading the current-player object and exposing `*(int *)(player + 0xac)` through a helper path.

### Confirmed WinPC script surface

The following WinPC registration stubs confirm the BFPlayer API surface even where the target methods are still numeric:

- `004146b0_FUN_004146b0.c` -> `setVehicleDestroyed`
- `00427b40_FUN_00427b40.c` -> `setKit`
- `0042e5a0_FUN_0042e5a0.c` -> `setTeam`
- `004c2150_FUN_004c2150.c` -> `setVehicleWithInputId`
- `005e07b0_FUN_005e07b0.c` -> `setName`
- `006f0e30_FUN_006f0e30.c` -> `setVehicle`
- `006f12f0_FUN_006f12f0.c` -> `getVehicle`

### Current WinPC inference boundary

- `team +0xac` and `spawnGroup +0xc4` are the only WinPC BFPlayer field offsets I would currently call confirmed.
- Relative to the Mac layout, those two fields are displaced by `+0x20`.
- That suggests the earlier identity block may also drift forward, but that remains an inference, not a confirmed mapping.

## Practical Takeaway

For reverse-engineering work, the safest current representation is:

- use the Mac export to recover the cleanest client-side field names
- use the Linux export to cross-check that the fields are truly part of BFPlayer rather than client-only decoration
- use the WinPC export only where behavior can be matched tightly enough to promote a field from guessed to confirmed