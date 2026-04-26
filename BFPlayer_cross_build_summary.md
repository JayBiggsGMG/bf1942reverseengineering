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
| `isAlive` | `0x79` | `0x89` | `0xa9` confirmed |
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

### Confirmed WinPC current-player wrapper cluster

There is a second, narrower fact pattern on WinPC that is safe to keep separate from naming claims.

The current-player wrapper family based on `DAT_0097d76c + 0x50` directly exposes these object offsets:

- `0043ead0_FUN_0043ead0.c` -> `player + 0xa9` as a byte field
- `0043eca0_FUN_0043eca0.c` -> `player + 0xac` as a dword field
- `0043f050_FUN_0043f050.c` -> `player + 0xb0` as a dword field
- `0043ee80_FUN_0043ee80.c` -> `player + 0xc4` as a dword field

What is safe to conclude:

- these four offsets are real fields on the same current-player object
- `+0xa9` is best identified as `isAlive`
- `+0xac` is still best identified as `team` from `00407600_FUN_00407600.c`
- `+0xc4` is still best identified as `spawnGroup` from the same behavior chain

What is not safe to conclude yet:

- that the nearby named registration stubs identify `+0xac` or `+0xb0` by address adjacency alone
- specifically, `0043ed30_FUN_0043ed30.c` names `spawnGroup` and `0043f0d0_FUN_0043f0d0.c` names `vehicleHp`, but that proximity by itself is weaker than the already-confirmed `setTeam` semantics at `00407600`

### Confirmed WinPC `isAlive`

`+0xa9` is now strong enough to promote from unnamed byte field to `isAlive`.

Supporting evidence:

- cross-build relative-position match:
  - Linux: `isAlive +0x79`, `team +0x7c`
  - Mac: `isAlive +0x89`, `team +0x8c`
  - WinPC: `+0xa9` byte field, `team +0xac`
  - in all three builds, `isAlive` sits at `team - 3`
- direct WinPC state transitions:
  - `004933d0_FUN_004933d0.c` writes `player + 0xa9 = 0` in death/kill handling and `player + 0xa9 = 1` in the corresponding revive/spawn-style event path
  - `006a2600_FUN_006a2600.c` initializes `+0xa9` to `0`
- gameplay/UI gating:
  - `006ad0a0_FUN_006ad0a0.c` enters `TIME_TO_SPAWN` handling when `*(char *)(player + 0xa9) == 0`
  - `004af3b0_FUN_004af3b0.c` and `006a63e0_FUN_006a63e0.c` only perform certain player/world actions when `+0xa9 != 0`

Safe conclusion:

- WinPC `player + 0xa9` is the BFPlayer `isAlive` byte

Still not safe:

- using generic `+0xb0` float evidence from unrelated classes to name the WinPC BFPlayer `+0xb0` field

### Inferred WinPC player lookup helper

There is now a useful, but still not final, bridge on the WinPC player-manager side.

`*DAT_0097d76c + 0x18` appears to resolve a small player id/slot token to the same BFPlayer-like object family used elsewhere in the reconstruction.

Supporting evidence:

- `00490750_FUN_00490750.c` calls `(**(code **)(*DAT_0097d76c + 0x18))(*(undefined1 *)(param_2 + 0xc))`, then reads `team +0xac` from the returned object
- `004679e0_FUN_004679e0.c` and `00469360_FUN_00469360.c` call the same helper with `*(undefined4 *)(param_1 + 0x38)`, then read/write `isAlive +0xa9`, `team +0xac`, and `field +0xb0`
- `004afc90_FUN_004afc90.c` resolves a token through the same helper, then immediately passes the result to player-state logic in `FUN_004ae4a0`
- `0046a460_FUN_0046a460.c` iterates stored helper arguments and formats them as `id: %d name: %s\n` after resolving each one through `*DAT_0097d76c + 0x18`
- `004a8b70_FUN_004a8b70.c` and `004a8ba0_FUN_004a8ba0.c` fetch the current player, call that player's vtable `+0x44`, and immediately feed the result into `FUN_004a8940` / `FUN_004a89d0`, which in turn resolve through `*DAT_0097d76c + 0x18`
- `0071e950_FUN_0071e950.c` stores the same vtable `+0x44` result at `param_1 + 0x2c`, then later resolves it again through `*DAT_0097d76c + 0x18`
- `0071e5d0_FUN_0071e5d0.c` and `006e0380_FUN_006e0380.c` use that same vtable `+0x44` result as a stable per-player key in player-facing tables and UI rows
- `00716d90_FUN_00716d90.c` copies a source object's `+0x44` field into `+0xa4`, `00450bc0_FUN_00450bc0.c` copies that value into player `+0x120`, and `006a65b0_FUN_006a65b0.c` later resolves list-entry `+0x120` back through `*DAT_0097d76c + 0x18`
- `007257a0_FUN_007257a0.c` shows that this wrapper family reads an embedded target at `*(owner + 0x10) + 0x1c`, and sibling wrappers like `00716540_FUN_00716540.c`, `00716bf0_FUN_00716bf0.c`, and `00716d90_FUN_00716d90.c` expose offsets `+0x05`, `+0x40`, and `+0x44` on that same target

Safe conclusion:

- `*DAT_0097d76c + 0x18` returns a BFPlayer-like object from a small player id/slot token
- the token is stable enough to round-trip through player-facing lists and the player's own vtable `+0x44` getter
- one persistent storage path for that token runs through source-object `+0x44` -> script/property `+0xa4` -> player/list-entry `+0x120`
- the immediate source for that chain is an embedded generic property target reached through `FUN_007257a0()`, but it is not yet safe to name that target's class

Still not safe:

- naming that token specifically as `inputId` or another exact BFPlayer field without a stronger bridge

### Inferred WinPC `+0xb0` dead-player selected kit/class cache

The WinPC BFPlayer `+0xb0` field is no longer just generic float noise.

Supporting evidence:

- `004679e0_FUN_004679e0.c` resolves a player through `*DAT_0097d76c + 0x18`, checks `isAlive +0xa9 == 0`, then writes `player + 0xb0`
- `00469360_FUN_00469360.c` does the same in a related path, again only when `isAlive +0xa9 == 0`
- `006ccf50_FUN_006ccf50.c` calls `FUN_004679e0()` only when the current player exists and `isAlive +0xa9 == 0`
- `00448520_FUN_00448520.c` writes `0..4` into `*(int *)(DAT_00a5f1a8 + 0x30) + 0x84` from the spawn/deploy UI soldier-class buttons
- `006ccae0_FUN_006ccae0.c` and `006ccb30_FUN_006ccb30.c` cycle that same `+0x84` value across `0..4` while avoiding the already-active `+0x88` value
- `006cd070_FUN_006cd070.c` forwards the current-player object and `*(undefined1 *)(param_1 + 0x84)` into a class-setting call
- `006ad0a0_FUN_006ad0a0.c` switches on `*(int *)(DAT_00a5f1a8[0xc] + 0x88)` to show `TOOLTIP_SOLDIER_SCOUT`, `ASSAULT`, `AT`, `MEDIC`, and `ENGINEER`
- `006ad0a0_FUN_006ad0a0.c` also sets controller `+0x88` from live entity field `piVar17[0x9a]`, showing that the active class selector is driven by the spawned entity while alive
- `00413380_FUN_00413380.c`, `00449b90_FUN_00449b90.c`, and `00413430_FUN_00413430.c` fall back from other controlled objects to a nested `DAT_008dcd10` object before running class-sensitive logic, which is consistent with `DAT_008dcd10` being the controlled soldier/occupant-side entity
- Mac semantic `dice::bf::BFPlayer::setKit` writes BFPlayer field `this + 0x90` directly, while the WinPC class-sensitive runtime paths still pivot to `DAT_008dcd10`; together this supports the current split between a player-side kit cache and a live entity-side active class

What this suggests:

- BFPlayer `+0xb0` caches the dead player's selected spawn kit/class for deploy handling on WinPC
- the live class value likely comes from the controlled soldier/occupant-side entity's `+0x268` / index `0x9a` field, making `BFPlayer +0xb0` the best current dead-player-side mirror rather than the primary live source
- the script-facing WinPC `setKit` surface therefore still fits best as a player/cache-side operation, while live class-dependent behavior continues to read from the controlled `DAT_008dcd10` entity
- `00427b40_FUN_00427b40.c` sits in the broader `DAT_008c5970` gameplay registration family alongside `spawnPlayer`, `killPlayer`, `spawnTemplateName`, `setTeamSkin`, `getNameTagDistance`, and `setUseActiveCombatArea`, so that stub remains useful naming evidence but is no longer treated as a BFPlayer-only registration anchor by itself

What is still not safe:

- assigning a final field name beyond that cache role, or claiming the helper token is a specific field like `inputId`
- claiming a direct restore path from `BFPlayer +0xb0` back into deploy controller `+0x84/+0x88`, because the current evidence only proves dead-player caching plus nearby class-selector usage
- assuming all float-backed `+0xb0` uses in the binary refer to BFPlayer, because unrelated gravity/settings classes also use that offset

### Relevant WinPC script surface

The following WinPC registration stubs remain useful naming bridges for BFPlayer-compatible behavior, but they do not all sit inside a clean BFPlayer-only registration namespace:

- `004146b0_FUN_004146b0.c` -> `setVehicleDestroyed`
- `00427b40_FUN_00427b40.c` -> `setKit`
- `0042e5a0_FUN_0042e5a0.c` -> `setTeam`
- `004c2150_FUN_004c2150.c` -> `setVehicleWithInputId`
- `005e07b0_FUN_005e07b0.c` -> `setName`
- `006f0e30_FUN_006f0e30.c` -> `setVehicle`
- `006f12f0_FUN_006f12f0.c` -> `getVehicle`

Constraint on `setKit` specifically:

- the local `00427360..004281b0` neighborhood contains `spawnPlayer`, `killPlayer`, `spawnTemplateName`, `setTeamSkin`, `getNameTagDistance`, and `setUseActiveCombatArea`
- this keeps `00427b40_FUN_00427b40.c` useful as evidence that WinPC exposes a script-facing `setKit` operation, but not as proof that the registration stub itself belongs to a BFPlayer-exclusive class surface

### Confirmed WinPC current-object vehicle-control anchors

There is still a defensible WinPC current-object vehicle-control anchor, but the surrounding `004c25xx..004c3dxx` evidence shows that this cluster sits inside a broader object/property service rather than a clean BFPlayer-only surface.

The current-object wrappers in the `004c1f60..004c2320` cluster still line up with the Linux/Mac BFPlayer `setVehicle(IObject*, int)` signature:

- `004c20f0_FUN_004c20f0.c`
  - getter path calls current-player vtable slot `+0x38`
  - setter path calls current-player vtable slot `+0x3c` with an object pointer and `-1`
- `004c2320_FUN_004c2320.c`
  - calls current-player vtable slot `+0x3c` with two arguments
  - this matches the script-exposed `setVehicleWithInputId` shape
- adjacent registration stubs provide the naming bridge:
  - `004c1fa0_FUN_004c1fa0.c` -> `vehicle`
  - `004c2150_FUN_004c2150.c` -> `setVehicleWithInputId`

Additional constraint from the same neighborhood:

- `004c2730_FUN_004c2730.c` -> `airDensityZeroAtHeight`
- `004c28d0_FUN_004c28d0.c` -> `listProperties`
- `004c2dc0_FUN_004c2dc0.c` builds a `track`/position string using nearby `+0x1c` object methods
- `004c34b0_FUN_004c34b0.c` computes track/object bounds through the same local service

Safe conclusion:

- on the WinPC current object returned by `DAT_0097d76c + 0x50`, vtable `+0x38` behaves like a vehicle getter
- on that same current object, vtable `+0x3c` behaves like a `setVehicle` / `setVehicleWithInputId`-style operation compatible with Linux/Mac BFPlayer semantics

Still not safe:

- deriving the underlying WinPC `vehicle` pointer field offset from this alone
- treating this cluster as a clean BFPlayer-only naming surface
- naming the adjacent `std::string`-returning wrapper at `004c1f60_FUN_004c1f60.c` without a stronger bridge

### Confirmed boundary on the `004c1*` script neighborhood

The nearby `004c11xx..004c23xx` registration block is not a clean BFPlayer-only namespace, so it cannot be used as a naming oracle for the adjacent unnamed `std::string` getter.

Observed examples from the same neighborhood:

- `004c1120_FUN_004c1120.c` -> `create`
- `004c13a0_FUN_004c13a0.c` -> `active`
- `004c15c0_FUN_004c15c0.c` -> `listPlayerClasses`
- `004c17a0_FUN_004c17a0.c` -> `saveAll`
- `004c1c60_FUN_004c1c60.c` -> `isNetwork`
- `004c1fa0_FUN_004c1fa0.c` -> `vehicle`

Safe conclusion:

- the `004c1f60_FUN_004c1f60.c` wrapper is still a real current-object `std::string` getter through vtable slot `+0x18`
- but the surrounding registration neighborhood is broad enough that proximity alone is not sufficient to call it `getName`, `getId`, or any other BFPlayer identity accessor
- the Linux/Mac semantic `BFPlayer::getName` accessors are direct field returns from `this + 0x44`, which is weaker support for mapping this WinPC vtable string slot to BFPlayer `getName`

What is still useful inside that broader mixed family:

- only a small subset of wrappers in the `DAT_0097d788` registration family actually dereference `(**(code **)(*DAT_0097d76c + 0x50))()` to pull the same current object:
  - `004c1c00_FUN_004c1c00.c`
  - `004c1f60_FUN_004c1f60.c`
  - `004c20f0_FUN_004c20f0.c`
  - `004c2320_FUN_004c2320.c`
- that subset should be treated separately from the broader registration family when reasoning about BFPlayer-like behavior
- this is why the vehicle anchor remains useful while the surrounding registration names still do not justify naming the `+0x18` string getter

### Current WinPC inference boundary

- `team +0xac` and `spawnGroup +0xc4` are the only WinPC BFPlayer field offsets I would currently call confirmed.
- `isAlive +0xa9`, `team +0xac`, and `spawnGroup +0xc4` are the WinPC BFPlayer fields I would currently call confirmed.
- `+0xb0` is confirmed as a real field on the same current-player object, and is now best described as an unnamed dead-player selected kit/class cache used by deploy handling.
- WinPC also has confirmed current-object vehicle-control anchors at `+0x38` and `+0x3c`, but they should be treated as BFPlayer-compatible rather than BFPlayer-exclusive.
- the nearby current-object `std::string` getter at vtable `+0x18` remains intentionally unnamed.
- Relative to the Mac layout, those two fields are displaced by `+0x20`.
- That suggests the earlier identity block may also drift forward, but that remains an inference, not a confirmed mapping.

## Practical Takeaway

For reverse-engineering work, the safest current representation is:

- use the Mac export to recover the cleanest client-side field names
- use the Linux export to cross-check that the fields are truly part of BFPlayer rather than client-only decoration
- use the WinPC export only where behavior can be matched tightly enough to promote a field from guessed to confirmed