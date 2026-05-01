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
| `name` | `0x44` | `0x44` | `0x44` confirmed |
| `vehicle` | `0x4c` | `0x54` | unknown |
| `camera` | `0x50` | `0x58` | unknown |
| `inputId` | `0x54` | `0x5c` | unknown |
| `playerId` | `0x58` | `0x60` | unknown |
| `isAIPlayer` | `0x78` | `0x88` | `0xa8` confirmed |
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

### Confirmed WinPC constructor/destructor layout anchor

`decompiled_functions_bf1942exeWinPC/00409630_FUN_00409630.c` and `decompiled_functions_bf1942exeWinPC/00409220_FUN_00409220.c` now provide a direct constructor/destructor-backed WinPC BFPlayer object boundary.

What is safe to conclude:

- the object itself, not just wrapper surfaces, owns the confirmed gameplay block at `+0xa8`, `+0xa9`, `+0xac`, and `+0xc4`
- the object also owns a contiguous raw flag run at `+0xa4..+0xa8`: tiny helpers expose `+0xa4`, `+0xa5`, `+0xa6`, `+0xa7`, and a bulk setter writes `+0xa4..+0xa8` together
- the first WinPC string-sized field sits at `+0x44`, matching Linux/Mac BFPlayer `name` placement exactly
- the WinPC object also owns an unresolved second string-sized field at `+0x78`
- the early WinPC identity region is no longer wholly opaque: nearby helpers expose raw fields at `+0x64` (`00409490_FUN_00409490.c`), `+0x68` (`00409480_FUN_00409480.c`), `+0x6c` (`004095b0_FUN_004095b0.c`), and `+0x74` (`00409460_FUN_00409460.c`)
- ctor initialization now constrains that early block further: `+0x64`, `+0x68`, and `+0x74` start at `0`, while `+0x6c` and `+0x70` both start at `-1`
- `004095b0_FUN_004095b0.c` is now a stronger WinPC BFPlayer vehicle/inputId bridge candidate: it compares vtable `+0x38` and `+0x40` exactly like a `getVehicle()` / `getInputId()` pair, ignores the second argument when vehicle is null, and stores that second value into `+0x6c` after successful vehicle validation; adjacent current-object registrations `004c1fa0_FUN_004c1fa0.c` (`vehicle`) and `004c2150_FUN_004c2150.c` (`setVehicleWithInputId`) reinforce the `+0x38/+0x3c` vehicle-control mapping, and the semantic Linux/Mac `BFPlayer::setVehicle(IObject*, int)` implementations follow the same compare-vehicle-plus-inputId pattern before writing the cached input-id field
- the constructor/destructor also manage multiple container/list heads in the tail region and an ActionBuffer-like allocation rooted near `+0x180`, which is consistent with the Linux/Mac BFPlayer tail pattern

What is not safe to conclude yet:

- that `+0x64/+0x68/+0x6c/+0x74` can already be named as `vehicle`, `camera`, `inputId`, or `playerId`
- that the individual bytes at `+0xa4..+0xa7` can already be named beyond “adjacent BFPlayer flag block”
- that the secondary WinPC string at `+0x78` maps cleanly to a Linux/Mac field from constructor shape alone
- that WinPC `isRemote` already has a concrete field offset just because remote-player creation uniquely calls a BFPlayer-like vtable `+0x54` after factory creation
- that WinPC vtable `+0x40` already has a directly exposed current-object wrapper in the recovered `004c1x..004c23xx` subset; this pass did not recover one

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

- `004094d0_FUN_004094d0.c` / `004094e0_FUN_004094e0.c` -> `player + 0xa8` as a byte field
- `0043ead0_FUN_0043ead0.c` -> `player + 0xa9` as a byte field
- `0043eca0_FUN_0043eca0.c` -> `player + 0xac` as a dword field
- `0043f050_FUN_0043f050.c` -> `player + 0xb0` as a dword field
- `0043ee80_FUN_0043ee80.c` -> `player + 0xc4` as a dword field

What is safe to conclude:

- `+0xa8` is best identified as `isAIPlayer`
- these four offsets are real fields on the same current-player object
- `+0xa9` is best identified as `isAlive`
- `+0xac` is still best identified as `team` from `00407600_FUN_00407600.c`
- `+0xc4` is still best identified as `spawnGroup` from the same behavior chain
- WinPC also has a contiguous preceding flag run at `+0xa4..+0xa7`: `00736140_FUN_00736140.c` reads `+0xa4`, `00736170/80`, `00736190/a0`, and `007361b0/c0` write/read `+0xa5`, `+0xa6`, and `+0xa7`, and `007361d0_FUN_007361d0.c` bulk-writes `+0xa4..+0xa8`
- WinPC has tiny direct byte helpers for both adjacent boolean fields: `004094d0_FUN_004094d0.c` / `004094e0_FUN_004094e0.c` write/read `player + 0xa8`, and `00736150_FUN_00736150.c` / `00736160_FUN_00736160.c` write/read `player + 0xa9`
- `0040a150_FUN_0040a150.c` serializes BFPlayer-like vtable `+0x58` as `<bf:statparam name="is_ai">...`, and `00406a30_FUN_00406a30.c` copies raw `player + 0xa4` dword and `player + 0xa8` byte into an exported row record, which closes the gap between the accessor evidence and the concrete field offsets for the whole adjacent flag run

What is not safe to conclude yet:

- that the nearby named registration stubs identify `+0xac` or `+0xb0` by address adjacency alone
- that the unresolved export bytes at `+0x17c`, `+0x17d`, and `+0x180` in `00406a30_FUN_00406a30.c` already identify WinPC `isRemote`
- that the nearest `+0x54/+0x58/+0x5c` follow-up after tracing `00406a30_FUN_00406a30.c` belongs to BFPlayer; the concrete consumer reached in this pass is `DAT_00a5f1a8[0xe]`, a separate `0x70` runtime object built by `006a9880_FUN_006a9880.c` and `006aa1a0_FUN_006aa1a0.c`, with local toggle state manipulated by `006a9b60_FUN_006a9b60.c`, `006a9ec0_FUN_006a9ec0.c`, and `006ad0a0_FUN_006ad0a0.c`
- specifically, `0043ed30_FUN_0043ed30.c` names `spawnGroup` and `0043f0d0_FUN_0043f0d0.c` names `vehicleHp`, but that proximity by itself is weaker than the already-confirmed `setTeam` semantics at `00407600`

### Current WinPC remote-player lead

`004933d0_FUN_004933d0.c` still does not expose a raw WinPC `isRemote` byte, but it now has one stronger behavioral clue:

- the local-player creation path calls BFPlayer-like vtable `+0x4c` only
- the remote-player factory path through `DAT_0097d76c + 0x48` calls the same vtable `+0x4c` and then an extra vtable `+0x54`
- the same manager `+0x48` factory currently only surfaces in this remote-player creation path and the string-based lookup or fallback path in `0048de70_FUN_0048de70.c`; those sites tighten the boundary around the lead but still do not expose the concrete `+0x54` implementation
- `004123a0_FUN_004123a0.c` is a tiny standalone wrapper that does nothing except call object vtable `+0x54` with no arguments, which fits a parameterless remote-marking transition much better than an arbitrary data-bearing setter
- no other direct BFPlayer-like `*player + 0x54` call site has been recovered yet in the current corpus
- semantic Linux and Mac both implement `BFPlayer::setIsRemote(bool)` as a trivial single-byte store on a late tail field, which fits the WinPC remote-only `+0x54` follow-up much better than the unresolved early identity block

Best current interpretation:

- vtable `+0x54` is a strong candidate for an implicit WinPC “make remote” / `setIsRemote(true)`-like method used only on factory-created remote players

What is still missing:

- a raw field write or getter that ties that remote-only method to a concrete BFPlayer offset
- the concrete WinPC implementation behind the remote-only `+0x54` follow-up
- a consumer-side bridge that ties the exported WinPC tail bytes to the semantic Linux/Mac `isRemote` field rather than another late player-state flag

### Confirmed WinPC current-player service convergence

The WinPC manager services at `*DAT_0097d76c + 0x20` and `*DAT_0097d76c + 0x50` now converge strongly enough to treat the `+0x50` wrappers as direct current-BFPlayer property accessors rather than just same-family wrappers.

Supporting evidence:

- `00407600_FUN_00407600.c` mutates `team +0xac` and `spawnGroup +0xc4` on its input object, then compares that same object pointer against `(**(code **)(*DAT_0097d76c + 0x20))()` to decide whether to run the current-player side effect `FUN_006a5bb0()`
- `0043eca0_FUN_0043eca0.c` uses `(**(code **)(*DAT_0097d76c + 0x50))()` for the current-object wrapper path and, on setter calls, forwards the resulting object directly into `FUN_00407600()`
- `0043ead0_FUN_0043ead0.c`, `0043ee80_FUN_0043ee80.c`, and `0043f050_FUN_0043f050.c` use that same `+0x50` current-object source to read/write the already-confirmed BFPlayer fields `isAlive +0xa9`, `spawnGroup +0xc4`, and the inferred `+0xb0` cache field

Safe conclusion:

- `*DAT_0097d76c + 0x20` and `*DAT_0097d76c + 0x50` operate on the same current BFPlayer object family, with `+0x20` behaving as the direct current-player fetch and `+0x50` behaving as the current-player property-wrapper source
- this upgrades the `0043ead0/0043eca0/0043ee80/0043f050` cluster from generic same-family evidence to direct current-BFPlayer wrapper evidence
- this also strengthens the later `004c1f60/004c20f0/004c2320` current-object wrappers as current-BFPlayer-compatible name/vehicle accessors rather than only abstract current-object helpers

Still not safe:

- claiming the manager's internal ownership model or whether `+0x20` and `+0x50` always return the exact same pointer instance on every path
- deriving earlier WinPC identity-block field offsets from this convergence alone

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

There is now a stronger bridge on the WinPC player-manager side.

`*DAT_0097d76c + 0x18` resolves a public playerId-domain key to the same BFPlayer-like object family used elsewhere in the reconstruction.

Supporting evidence:

- `00490750_FUN_00490750.c` calls `(**(code **)(*DAT_0097d76c + 0x18))(*(undefined1 *)(param_2 + 0xc))`, then reads `team +0xac` from the returned object
- `004679e0_FUN_004679e0.c` and `00469360_FUN_00469360.c` call the same helper with `*(undefined4 *)(param_1 + 0x38)`, then read/write `isAlive +0xa9`, `team +0xac`, and `field +0xb0`
- `004afc90_FUN_004afc90.c` resolves a token through the same helper, then immediately passes the result to player-state logic in `FUN_004ae4a0`
- `0046a460_FUN_0046a460.c` iterates stored helper arguments and formats them as `id: %d name: %s\n` after resolving each one through `*DAT_0097d76c + 0x18`
- `0040a150_FUN_0040a150.c` serializes the same object's vtable `+0x44` result directly as `<bf:playerstat playerid="...">`
- `0046a370_FUN_0046a370.c` resolves a player by name through `*DAT_0097d76c + 0x14`, then immediately reads that returned object's vtable `+0x44` result before buddy-list processing
- `004a8b70_FUN_004a8b70.c` and `004a8ba0_FUN_004a8ba0.c` fetch the current player, call that player's vtable `+0x44`, and immediately feed the result into `FUN_004a8940` / `FUN_004a89d0`, which in turn resolve through `*DAT_0097d76c + 0x18`
- `0071e950_FUN_0071e950.c` stores the same vtable `+0x44` result at `param_1 + 0x2c`, then later resolves it again through `*DAT_0097d76c + 0x18`
- `0071e5d0_FUN_0071e5d0.c` and `006e0380_FUN_006e0380.c` use that same vtable `+0x44` result as a stable per-player key in player-facing tables and UI rows
- `00716d90_FUN_00716d90.c` copies a source object's `+0x44` field into `+0xa4`, `00450bc0_FUN_00450bc0.c` copies that value into player `+0x120`, and `006a65b0_FUN_006a65b0.c` later resolves list-entry `+0x120` back through `*DAT_0097d76c + 0x18`
- `007257a0_FUN_007257a0.c` shows that this wrapper family reads an embedded target at `*(owner + 0x10) + 0x1c`, and sibling wrappers like `00716540_FUN_00716540.c`, `00716bf0_FUN_00716bf0.c`, and `00716d90_FUN_00716d90.c` expose offsets `+0x05`, `+0x40`, and `+0x44` on that same target
- `0071e5d0_FUN_0071e5d0.c` filters candidate objects through vtable `+0x58`, compares the candidate's vtable `+0x44` value against `*(param_1 + 8)`, then packages the match through `FUN_0071d9a0()` and `FUN_005aa440()`
- `0071e950_FUN_0071e950.c` walks the same object family through `*DAT_0097d76c + 0x1c`, keeps up to three matches accepted by `FUN_0071e5d0()`, and stores the selected candidate's vtable `+0x44` result back into `param_1 + 0x2c`

Safe conclusion:

- `*DAT_0097d76c + 0x18` returns a BFPlayer-like object from a public playerId-domain key
- the key is stable enough to round-trip through player-facing lists and the player's own vtable `+0x44` getter
- the BFPlayer-like object's vtable `+0x44` result is now strong enough to treat as a WinPC `getId`-like accessor domain even though the backing field offset is still unresolved
- this matches Linux/Mac `BFPlayer::getId` better than `inputId`
- one persistent storage path for that token runs through source-object `+0x44` -> script/property `+0xa4` -> player/list-entry `+0x120`
- the immediate source for that chain is an embedded target reached through `FUN_007257a0()` on a player-selection / roster-style wrapper family rather than an isolated scalar property helper
- within that wrapper family, target `+0x44` behaves like a stable per-entry key that is compared, stored, and fed back into `*DAT_0097d76c + 0x18` / `+0x1c`
- it is still not yet safe to name that wrapper family's exact class

Still not safe:

- claiming the WinPC backing field offset for `playerId` is already known
- treating every nearby `+0x44` vtable slot in unrelated wrapper families as this same BFPlayer `getId`-like accessor without checking the object family first

### Confirmed WinPC player-manager name lookup and list services

The manager methods above the already-confirmed `+0x18` / `+0x20` / `+0x50` services now have usable semantics of their own.

Supporting evidence for `*DAT_0097d76c + 0x14`:

- `00509330_FUN_00509330.c` reads a `std::string` from an input stream and passes it directly into `(**(code **)(*DAT_0097d76c + 0x14))(local_1c)`, storing the returned object/token pointer
- `0046a370_FUN_0046a370.c` passes a player-name string through that same `+0x14` service, then on success reads the returned object's vtable `+0x44` token and vtable `+0x18` name string before adding the target to the buddy list
- `004075b0_FUN_004075b0.c` also calls `*DAT_0097d76c + 0x14` from a string-bearing path, consistent with a name-based resolution step

Safe conclusion for `+0x14`:

- `*DAT_0097d76c + 0x14` behaves like a player lookup by name string, returning the same BFPlayer-like object family used by the `+0x18` token lookup service
- this reinforces the WinPC name-accessor bridge without yet revealing the underlying `name` field offset

Supporting evidence for `*DAT_0097d76c + 0x30`:

- `006aa4f0_FUN_006aa4f0.c` fetches `(**(code **)(*DAT_0097d76c + 0x30))()`, iterates the returned container via its `+4` list head, and renders player-facing rows that include each object's vtable `+0x18` name plus several player-stat fields
- `006e0380_FUN_006e0380.c` fetches `*DAT_0097d76c + 0x30` into a local container handle and iterates it while building debriefing / vote-style player UI rows
- `004a8dc0_FUN_004a8dc0.c` uses `*DAT_0097d76c + 0x30` as a list source and distinguishes the first, second, and third entries while incrementing per-player counters at `+0x11c`, `+0x120`, and `+0x124`

Safe conclusion for `+0x30`:

- `*DAT_0097d76c + 0x30` returns an iterable container of BFPlayer-like objects used by scoreboard / debriefing / ranking-style UI code
- this gives a stronger semantic home for the repeated player-list loops, but it does not yet prove the container's exact ordering rule or internal type

Still not safe:

- claiming whether `+0x30` is sorted by score, team, recency, or another criterion on every path
- deriving any earlier BFPlayer identity-block offsets from `+0x14` or `+0x30` alone

### Confirmed WinPC general player-iteration service at manager `+0x2c`

The manager method at `*DAT_0097d76c + 0x2c` is now strong enough to separate from the ranking/debriefing container at `+0x30`.

Supporting evidence:

- `0040cc40_FUN_0040cc40.c` fetches `(**(code **)(*DAT_0097d76c + 0x2c))()`, iterates the returned container via its `+4` list head, and calls the same vtable `+0x3c` method on every contained object
- `00461e50_FUN_00461e50.c` iterates that same `+0x2c` container, uses each object's vtable `+0x44` token for network-stat lookups, and formats one row per player while debug-network overlays are enabled
- `00489ed0_FUN_00489ed0.c` walks `+0x2c` and applies alive/team-side filtering directly on the returned objects, which is consistent with a general live-player sweep rather than a top-three ranking list
- `004a8bd0_FUN_004a8bd0.c` and `004a91d0_FUN_004a91d0.c` iterate the same `+0x2c` container and write round-state style fields such as `spawnGroup +0xc4` and `+0xc0` across the returned object set

Safe conclusion:

- `*DAT_0097d76c + 0x2c` returns an iterable container over the same BFPlayer-like object family used by the other confirmed manager services
- unlike `+0x30`, which is used by scoreboard / debriefing / ranking-style UI, `+0x2c` is the better current anchor for whole-player iteration and broadcast-style updates

Still not safe:

- claiming the exact container type or exact membership rule for `+0x2c` on every path
- claiming that `+0x2c` always contains every connected player in a single canonical order

### Confirmed WinPC manager `+0x60` is a team/side selection helper, not a stable player token

The next manager hop turned out not to be an identity bridge.

Supporting evidence:

- `0048de70_FUN_0048de70.c` falls back to `(**(code **)(*DAT_0097d76c + 0x60))(param_1 + 0x384, param_1 + 0x388)` and feeds the result directly into `FUN_00407600()`
- `00407600_FUN_00407600.c` is the confirmed current-player team setter: it writes `player +0xac`, clears `spawnGroup +0xc4` when the value changes, and triggers the current-player side effect if the mutated object is `*DAT_0097d76c + 0x20`
- `004ae4a0_FUN_004ae4a0.c` compares `(**(code **)(*DAT_0097d76c + 0x60))(param_1[0xe1], param_1[0xe2])` against `param_2[0x2b]`, which is the same per-player team/side field used throughout the deploy and debriefing code
- `004a8bd0_FUN_004a8bd0.c`, `004a91d0_FUN_004a91d0.c`, and `004b1160_FUN_004b1160.c` all pass the `+0x60` result into local UI/helper methods first and only then through manager `+0x18`, which fits `+0x60` being selection context for a later player resolution rather than a player token by itself

Safe conclusion:

- `*DAT_0097d76c + 0x60` behaves like a team/side-selection helper used by deploy / entry-point style UI code
- it is not a direct replacement for the stable player key returned by player vtable `+0x44`, and it should not be treated as a player-token lookup service

Still not safe:

- naming the exact parameter semantics of `+0x60` beyond team/side selection context
- claiming whether it returns a plain team id, a side bucket, or another small selection code on every path

### Confirmed WinPC deploy/entry-point controller `vtable +0x138` is a local selection-to-player-token bridge

The missing identity bridge did not turn out to be manager `+0x60`; it sits one step later in the local controller.

Supporting evidence:

- `004a8bd0_FUN_004a8bd0.c`, `004a91d0_FUN_004a91d0.c`, and `004b1160_FUN_004b1160.c` all follow the same sequence: compute selection context through manager `+0x60`, feed that value into local controller vtable `+0xf0`, then call local controller vtable `+0x138`, and finally resolve the result through manager `+0x18`
- no currently visible caller in this controller family uses the `+0x138` return value directly as a team/side code; every visible use immediately hands it to `*DAT_0097d76c + 0x18` to obtain a BFPlayer-like object
- `0048da10_FUN_0048da10.c` and `00501d70_FUN_00501d70.c` both initialize controller-local selection state at `+0xe1/+0xe2`, and the nearby entry-point or deploy path `0048de70_FUN_0048de70.c` feeds those same fields into manager `+0x60`
- this makes `vtable +0x138` the best current WinPC bridge from deploy / entry-point selection state into the same small player-token domain already used by manager `+0x18`

Safe conclusion:

- on this deploy / entry-point controller family, local vtable `+0x138` behaves like a selection-context to player-token resolver
- the visible inputs to that bridge are controller-local selection fields rather than a directly exposed cached player token on the controller object
- this is a stronger current identity bridge than manager `+0x60`, but it still does not expose the underlying BFPlayer field that stores the token

Still not safe:

- naming the exact controller class or exact meaning of the `+0xf0` preprocessing step
- claiming there is no hidden cached-token hop on unobserved paths just because the visible callers are driven by `+0xe1/+0xe2`
- claiming that `+0x138` returns the same token source as player vtable `+0x44` on every path, even though both currently feed manager `+0x18`

### Confirmed WinPC `DAT_008de484` record surface carries a `+0x120` player-token storage path

The strongest `+0x120 -> *DAT_0097d76c + 0x18` evidence is now better anchored to a typed record surface than to BFPlayer itself.

Supporting evidence:

- `004f5680_FUN_004f5680.c` maps queried type id `DAT_008de484` to offset `+0x120`, showing that this offset is an exposed field on a distinct typed subobject or record surface
- `00406840_FUN_00406840.c` and `005460d0_FUN_005460d0.c` both traverse a `DAT_008dcbe0` / `DAT_008dcbe8` hierarchy until they hit a `DAT_008de484`-typed object, which is stronger evidence that this surface is a typed leaf or subrecord rather than a generic parent node
- `006a65b0_FUN_006a65b0.c` gets the current player via manager `+0x20`, queries a `DAT_008de484`-typed object from `player->vtable +0x38`, then iterates a global record list and resolves each record's `+0x120` value through manager `+0x18`
- the same function compares the resolved player's `team +0xac` against the current player's team, which is strong evidence that `record +0x120` stores a player-resolution token rather than a pure score counter
- `00499cb0_FUN_00499cb0.c` writes `param_2` into `record +0x120` and copies a small six-word table into `record +0x124`, which is consistent with `+0x120` being a keyed record field on that typed surface

Safe conclusion:

- the clearest current WinPC `+0x120` token-storage anchor lives on a `DAT_008de484`-typed record surface or list entry, not on a uniquely identified BFPlayer field
- the visible `DAT_008de484` traversal paths now support treating that surface as a typed bridge or subrecord in a larger `DAT_008dcbe8` hierarchy, with `+0x120` as its player-token field and `+0x124` as companion row data
- at least one visible traversal path places `DAT_008de484` between a `DAT_008de478` parent and a `DAT_008dcd10` soldier-typed child
- that `+0x120` value participates directly in the same manager `+0x18` player-resolution path used elsewhere in the reconstruction

Still not safe:

- promoting WinPC BFPlayer `+0x120` as a final named identity field from this evidence alone
- assigning a final class name or gameplay role such as seat, occupant, or spawn record to the `DAT_008de484` surface from the current traversal and row-copy evidence alone
- assuming every `+0x120` use in nearby classes belongs to the same typed record or stores the same semantic payload

### Inferred WinPC `+0xb0` dead-player selected kit/class cache

The WinPC BFPlayer `+0xb0` field is no longer just generic float noise.

Supporting evidence:

- `004679e0_FUN_004679e0.c` resolves a player through `*DAT_0097d76c + 0x18`, checks `isAlive +0xa9 == 0`, then writes `player + 0xb0`
- `00469360_FUN_00469360.c` does the same in a related path, again only when `isAlive +0xa9 == 0`
- `006ccf50_FUN_006ccf50.c` calls `FUN_004679e0()` only when the current player exists and `isAlive +0xa9 == 0`
- `00448520_FUN_00448520.c` writes `0..4` into `*(int *)(DAT_00a5f1a8 + 0x30) + 0x84` from the spawn/deploy UI soldier-class buttons
- `00449470_FUN_00449470.c` drives per-input dispatch into `00448520_FUN_00448520.c`, making `00449470 -> 00448520 -> 006cd070` the strongest currently visible live class-selection call chain
- `006ccae0_FUN_006ccae0.c` and `006ccb30_FUN_006ccb30.c` cycle that same `+0x84` value across `0..4` while avoiding the already-active `+0x88` value
- `006cd070_FUN_006cd070.c` fetches the current player through `*DAT_0097d76c + 0x20`, then forwards `*(undefined1 *)(param_1 + 0x84)` into a live class-setting vtable call on engine objects from `DAT_008c5790` (`+0xa8`) or `DAT_008c578c` (`+0x2b8`)
- `006ad0a0_FUN_006ad0a0.c` switches on `*(int *)(DAT_00a5f1a8[0xc] + 0x88)` to show `TOOLTIP_SOLDIER_SCOUT`, `ASSAULT`, `AT`, `MEDIC`, and `ENGINEER`
- `006ad0a0_FUN_006ad0a0.c` also sets controller `+0x88` from live entity field `piVar17[0x9a]`, showing that the active class selector is driven by the spawned entity while alive
- `00413380_FUN_00413380.c`, `00449b90_FUN_00449b90.c`, and `00413430_FUN_00413430.c` fall back from other controlled objects to a nested `DAT_008dcd10` object before running class-sensitive logic, which is consistent with `DAT_008dcd10` being the controlled soldier/occupant-side entity
- Mac semantic `dice::bf::BFPlayer::setKit` writes BFPlayer field `this + 0x90` directly, while the WinPC class-sensitive runtime paths still pivot to `DAT_008dcd10`; together this supports the current split between a player-side kit cache and a live entity-side active class

What this suggests:

- BFPlayer `+0xb0` caches the dead player's selected spawn kit/class for deploy handling on WinPC
- the live class value likely comes from the controlled soldier/occupant-side entity's `+0x268` / index `0x9a` field, making `BFPlayer +0xb0` the best current dead-player-side mirror rather than the primary live source
- the script-facing WinPC `setKit` surface now ties to a concrete split execution path: deploy UI dispatch runs through `00449470_FUN_00449470.c` -> `00448520_FUN_00448520.c` -> `006cd070_FUN_006cd070.c` to apply the selected live class, while `004679e0_FUN_004679e0.c` / `00469360_FUN_00469360.c` persist the dead-player selection into BFPlayer `+0xb0`
- this still fits best as a player/cache-side operation around BFPlayer state, while live class-dependent behavior continues to read from the controlled `DAT_008dcd10` entity
- `00427b40_FUN_00427b40.c` sits in the broader `DAT_008c5970` gameplay registration family alongside `spawnPlayer`, `killPlayer`, `spawnTemplateName`, `setTeamSkin`, `getNameTagDistance`, and `setUseActiveCombatArea`, so that stub remains useful naming evidence but is no longer treated as a BFPlayer-only registration anchor by itself
- `00427b40_FUN_00427b40.c` matches a wide registration-record template shared by many `DAT_008c5970` gameplay stubs: the entry-specific pieces are the name string, the `PTR_LAB_*` table pointer, and the argument-count fields, while `DAT_009ab638` / `DAT_009ab63c` are shared dispatcher slots across the family
- workspace text search, including the `ghidra_projects` directories, produced no additional textual xrefs or exports for `PTR_LAB_008cb4c0` or `PTR_LAB_008ccda8` beyond the registration stubs themselves

What is still not safe:

- assigning a final field name beyond that cache role, or claiming the helper token is a specific field like `inputId`
- claiming a direct restore path from `BFPlayer +0xb0` back into deploy controller `+0x84/+0x88`, because the current evidence only proves dead-player caching plus nearby class-selector usage
- assuming all float-backed `+0xb0` uses in the binary refer to BFPlayer, because unrelated gravity/settings classes also use that offset
- claiming the exported corpus has fully decoded the contents of `PTR_LAB_008cb4c0` or `PTR_LAB_008ccda8`; both pointer-table targets remain unresolved even though the concrete live/cache execution paths are now better anchored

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
- this keeps `00427b40_FUN_00427b40.c` useful as evidence that WinPC exposes a script-facing `setKit` operation, but not as proof that the registration stub itself belongs to a BFPlayer-exclusive class surface or that its unresolved `PTR_LAB_008cb4c0` table has been bridged directly to `006cd070`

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

### Confirmed WinPC BFPlayer-like name accessor anchor

There is now a second WinPC identity-block anchor at the accessor level even though the underlying field offset is still unresolved.

Supporting evidence:

- `0046a460_FUN_0046a460.c` iterates stored player tokens, resolves each one through `*DAT_0097d76c + 0x18`, calls the returned object's vtable `+0x18`, and formats the result as `"id: %d name: %s\n"`
- `006a9110_FUN_006a9110.c` repeats the same pattern independently: resolve through `*DAT_0097d76c + 0x18`, call vtable `+0x18`, then print `"id: %d name: %s\n"`
- `004c1f60_FUN_004c1f60.c` uses the same current-object source `(**(code **)(*DAT_0097d76c + 0x50))()`, then calls that object's vtable `+0x18` and copies the returned `std::string`
- `004c1c00_FUN_004c1c00.c` uses that same current-object source and calls vtable `+0x1c` with a string pointer payload, which is the matching setter-side shape for the same string property family

Safe conclusion:

- on the BFPlayer-like object returned by `*DAT_0097d76c + 0x18`, vtable slot `+0x18` behaves as a player-name string accessor
- on the current object returned by `*DAT_0097d76c + 0x50`, the `004c1f60_FUN_004c1f60.c` wrapper is now strong enough to treat as a behavioral current-object string getter rather than a generic unrelated string path
- on that same current object, vtable slot `+0x1c` in `004c1c00_FUN_004c1c00.c` is the matching behavioral string-setter candidate

Still not safe:

- deriving the WinPC `name` field offset from these vtable accessors alone
- claiming `004c1c00_FUN_004c1c00.c` is definitively the same exported script surface as the separate `005e07b0_FUN_005e07b0.c` `setName` registration stub, because the `PTR_LAB_0090c928` table contents are still unresolved
- using this alone to fix the entire earlier WinPC identity block by offset
- promoting either current-object string wrapper to an exact `getName` or `setName` export while the local registration neighborhood remains mixed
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

- `name +0x44`, `isAIPlayer +0xa8`, `isAlive +0xa9`, `team +0xac`, and `spawnGroup +0xc4` are the WinPC BFPlayer fields I would currently call confirmed.
- `+0xb0` is confirmed as a real field on the same current-player object, and is now best described as an unnamed dead-player selected kit/class cache used by deploy handling.
- the WinPC constructor/destructor pair also confirms an unresolved early field/string region spanning `+0x60..+0x78`, so the identity block is no longer totally unknown even though `vehicle`, `camera`, `inputId`, and `playerId` are still not fixed to exact offsets.
- on the BFPlayer-like object family returned by manager/player-list services, vtable `+0x58` is now strong enough to treat as an exact `isAI` accessor, and the matching concrete WinPC field is now best placed at `+0xa8`.
- the adjacent vtable `+0x50` boolean is now best described as an active-round or spawned-partition gate on that same manager/list object family; it is still not safe to collapse it into the direct `isAlive` field at `+0xa9` or to assign it an exact export name.
- WinPC also has confirmed current-object vehicle-control anchors at `+0x38` and `+0x3c`, but they should be treated as BFPlayer-compatible rather than BFPlayer-exclusive.
- the nearby current-object string wrappers at vtable `+0x18` and `+0x1c` remain intentionally behaviorally labeled rather than exactly named.
- the visible WinPC script-registration subset is narrower than Linux/Mac: current corpus exposes `setName`, `setVehicle`, and `getVehicle`, but no matching `getName`, `getId`, or `getCamera` registration stubs.
- Relative to the Mac layout, the confirmed gameplay anchors remain displaced by `+0x20`.
- That suggests the earlier identity block may also drift forward, but that remains an inference, not a confirmed mapping.

## Practical Takeaway

For reverse-engineering work, the safest current representation is:

- use the Mac export to recover the cleanest client-side field names
- use the Linux export to cross-check that the fields are truly part of BFPlayer rather than client-only decoration
- use the WinPC export only where behavior can be matched tightly enough to promote a field from guessed to confirmed