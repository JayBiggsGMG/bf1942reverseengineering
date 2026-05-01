# Battlefield 1942 Engine Knowledge Base

## [REFERENCE] Canonical Decompiled Function Corpus Locations
All currently available Battlefield 1942 decompiled function outputs in this workspace are stored in the four root-level folders listed below. Future reverse engineering work should check these locations first when looking for function bodies, call chains, or subsystem evidence.

- Windows PC client: decompiled_functions_bf1942exeWinPC
- Linux dedicated server: decompiled_functions_bf42linuxServer
- Windows debugger build: decompiled_functions_bf1942Debugger
- Mac client: decompiled_functions_MacClient

## [CONFIRMED] Engine Architecture
- **Main Loop:** `FUN_0044abc0` handles the Windows message pump, subsystem timing, and simulation dispatch.
- **Simulation Root:** `FUN_00738CF0` is the entry point for the world update cycle.
- **Simulation & Damage Cycle (VERIFIED CALL CHAIN):**
  1. `FUN_004b6cb0`: Entry point. Executes sequence then branches:
     - Sequential calls: `FUN_004877b0`, `FUN_004b6c20`, `FUN_004b6850`, `FUN_0040bdc0`, `FUN_004b68c0`, `FUN_00406a20`, `FUN_0050c270`
     - Conditional calls (if `iVar3 != 4`): `FUN_004b3260`, `FUN_0040be00`
  2. `004B3260` (Match Tick Dispatcher): Dispatches based on mode value from `*(int *)(param_1 + 0x58)`:
     - Mode 1: Calls `FUN_004b1160` (damage processor) then `FUN_004b6450` then returns
     - Mode 2: Calls `FUN_004b2ef0` then `FUN_004b6450` then returns
     - Mode 3: Calls `FUN_004a91d0` then `FUN_004b6450` then returns
     - Mode 5: Calls `FUN_004b2ef0` (no return statement, flows to default)
     - Default path: Calls `FUN_004b6450` then returns
  3. `004B1160` (DamageProcessor_Conquest): Reads hit queue from `EngineInterface + 0x2C`.
  4. `004B0330` (Damage Handler): Core logic for applying health reduction, death, and score.
- **Weapon Firing Pipeline:**
  1. `0053CDB0` (WeaponFire_Core): Spawns projectile via Object Factory (`*0095F8D4 + 0x48`).
  2. `00541F50` (Projectile Init): Assigns initial velocity/state.
- **Client Projectile Subsystem:**
  - `0053C810` (ProjectileHandler_Init): Initializes client projectile handler state and invokes projectile spawn setup.
  - `0053B950` (ProjectileSpawn_Core): Builds client projectile list entries, stores projectile handles at `param_1 + 0x204`, and writes active count to `param_1 + 0x210`.
  - `00539B80` (ProjectileProcess_Loop): Iterates active projectile handles using the count at `param_1 + 0x210` and dispatches each handle through engine callback `*DAT_0095F8D4 + 0x54`.
  - `00539C00` (ProjectileActivate_Loop): Iterates stored projectiles and calls `FUN_005427B0` for each one.
  - `00541F50` (Projectile Object Activate): Sets projectile activation flags and triggers engine-side projectile effect callbacks.
  - `00542500` (Projectile Effect Dispatch): Uses projectile position from the object vtable method `0x34` and emits a projectile effect/update call via engine callback `*DAT_0095F8D4 + 0x38`.
  - Projectile storage fields confirmed:
    - `param_1 + 0x204`: projectile object handle array
    - `param_1 + 0x210`: active projectile count
    - `param_1 + 0x214`: current projectile list index / cyclic iterator
    - `param_1 + 0x218`: previous index or backup index used during projectile cycling
  [LINK PENDING]: Projectile collision detection -> `EngineInterface + 2C` push.
- **Material Management:** `004baab0` manages material interaction lookups (multipliers for damage, friction, resistance).
- **Subsystem Initialization:**
  - **Rendering (D3D8):** `0081F9B8`
  - **Audio (DirectSound):** `0080517A`
  - **Input (DirectInput):** `00805180`

## [INFERRED] Subsystem Clusters
- **Config & Data Ingestion (0069/006B/006A):** High-traffic string parsing and object deserialization (e.g., `.con` file loading).
- **Physics & Collision (007A):** Cluster responsible for raycasting, intersection tests, and hit registration.
- **Network Management (0047/0048):** Cluster handling allocation, packet polling, and master server communication.
- **Input Processing (0066/0049):** Layer responsible for polling raw input and normalizing values into the simulation buffer.

## [CONFIRMED] Data Mappings
- **Class Identification:** `entity + 0x4C` -> `ClassIdentity + 0x0C` (Numeric ID).
  - Soldier: `0x8dcd10`
  - Projectile: `0x8dcd3c`
- **Logical Input IDs:**
  - `0`: PIYaw
  - `1`: PIPitch
  - `2`: PIRoll
  - `3`: PIThrottle
  - `4`: MouseLookX
  - `5`: MouseLookY

## [OPEN QUESTIONS]
- **Damage vtable Offset:** Is `vtable + 0x94` the global `takeDamage` entry for all object types?
- **Render Hotspots:** Exact location of the render-command-buffer submission (obscured by vtable indirection).
- **Vehicle Class ID:** Is `0x8dcd38` definitively the Vehicle class root?
- **Health Packet Structure:** What is the full structure of the damage data passed into the processor (attacker ID, weapon ID, etc.)?

## [VERIFIED CALL GRAPH]
Direct call edges confirmed through decompiled function analysis (no inference):
- `FUN_004b6cb0` → `FUN_004877b0`, `FUN_004b6c20`, `FUN_004b6850`, `FUN_0040bdc0`, `FUN_004b68c0`, `FUN_00406a20`, `FUN_0050c270`
- `FUN_004b6cb0` → `FUN_004b3260` (conditional: `iVar3 != 4`)
- `FUN_004b6cb0` → `FUN_0040be00` (conditional: `iVar3 != 4`)
- `FUN_004b3260` → `FUN_004877b0`, `FUN_004b6450` (mode 1)
- `FUN_004b3260` → `FUN_004b1160`, `FUN_004b6450` (mode 1)
- `FUN_004b3260` → `FUN_004a91d0`, `FUN_004b6450` (mode 3)
- `FUN_004b3260` → `FUN_004b2ef0`, `FUN_004b6450` (mode 2)
- `FUN_004b3260` → `FUN_004b2ef0` (mode 5, no return)
- `FUN_004b3260` → `FUN_004b6450` (default path)

## [ANALYSIS BOUNDARY]
- **Observable Decompiled Call Chain (Complete):** FUN_004b6cb0 → FUN_004b3260 → FUN_004b1160 → FUN_004b0330
- **Entry Point:** FUN_004b6cb0 has no direct callers found in decompiled_functions/*.c. This represents the boundary of the observable decompiled dataset.
- **Implication:** FUN_004b6cb0 is invoked through either indirect dispatch, external non-decompiled code, or assembly-level mechanisms outside the current analysis scope.

## [CONFIRMED] UI Scaling and Coordinate Transformation
- **Global UI State Structures:**
  - Screen width stored at renderer state + 0x2f (param_1[0x2f])
  - Screen height stored at renderer state + 0x30 (param_1[0x30])
  - Client rect stored at renderer state + 0x18
  - Render object width at param_1 + 0x38
  - Render object height at param_1 + 0x3c
- **Key Functions:**
  - `FUN_00461260`: Reads client rect from renderer state
  - `FUN_0063f000`: Direct3D initialization, logs backbuffer width/height
  - `FUN_0063e9e0`: Consumes screen dimensions for render object creation
  - `FUN_00672040`: Creates render objects with width/height parameters
  - `FUN_00693b30`: Stores width/height, computes buffer size (e.g., (uVar2 >> 3) * width * height)
  - `FUN_004611d0`: Text rendering with pixel offsets or float callbacks for coordinate transformation
  - `FUN_004650d0`: Sets up HDC for text drawing
  - `FUN_006819a0`: Computes aspect ratios from display dimensions (e.g., ratios from param_1[0x30])
- **Aspect Ratio Computations:** In `FUN_006819a0`, aspect ratios are computed and stored in renderer state (param_1[0x31], param_1[0x33], param_1[0x34]) but not used for UI coordinate transformation.
- **UI Coordinate Calculation Path:**
  - UI state: Hardcoded pixel coordinates (e.g., x=100, y=355 in debug text rendering)
  - Coordinate calculation: No scaling or transformation applied; positions remain fixed in pixels
  - Draw call: Direct rendering with fixed coordinates (e.g., TextOutA with hardcoded x/y)
- **Resolution Handling Issue:** UI elements are designed for fixed resolution (likely 800x600 or 4:3 aspect ratio) with no dynamic scaling. Aspect ratios are computed for 3D rendering but bypassed for UI, resulting in non-scaling HUD elements on different resolutions.

## [CONFIRMED] Linux Dedicated Server Decompile Export Reference (2026-04-19)
- **Target Binary:** `BF42_LinuxServer1.61/bf1942_lnxded.dynamic`
- **Export Script:** `tools/ghidra_12.0.4_PUBLIC/Ghidra/Features/Base/ghidra_scripts/ExportAllFunctions.java`
- **Output Directory:** `decompiled_functions_bf42linuxServer`
- **Run Summary (from `decompiled_functions_bf42linuxServer/export_log.txt`):**
  - Total functions processed: 37783
  - Successfully exported: 37511
  - Skipped (decompile failed): 5
  - Failed to export: 0

- **Skipped decompile entries (5):**
  - `__static_initialization_and_destruction_0` at `0806a520`
  - `__static_initialization_and_destruction_0` at `081b9d50`
  - `__static_initialization_and_destruction_0` at `081f01c0`
  - `__static_initialization_and_destruction_0` at `082a4080`
  - `__static_initialization_and_destruction_0` at `084a90c0`

- **Failed export entries:**
  - None in final run (0).

## [CONFIRMED] BFPlayer Cross-Build Field Anchors
- The Linux dedicated server and Mac client expose the same `dice::bf::BFPlayer` semantic object, with the same identity and gameplay fields but different ABI/STL lowering.
- **Stable identity block:**
  - Linux: `name +0x44`, `vehicle +0x4c`, `camera +0x50`, `inputId +0x54`, `playerId +0x58`
  - Mac: `name +0x44`, `vehicle +0x54`, `camera +0x58`, `inputId +0x5c`, `playerId +0x60`
- **Stable gameplay/state block:**
  - Linux: `isAI +0x78`, `isAlive +0x79`, `team +0x7c`, `spawnGroup +0x90`, `isRemote +0x14a`
  - Mac: `isAI +0x88`, `isAlive +0x89`, `team +0x8c`, `kit +0x90`, `spawnGroup +0xa0`, `isRemote +0x162`
- `setTeam` behavior matches across Linux and Mac: changing team clears the current spawn group before storing the new team value.
- Evidence files:
  - Linux constructor and accessors: `decompiled_functions_bf42linuxServer/BFPlayer.c`, `getName.c`, `getId.c`, `getVehicle.c`, `getCamera.c`, `setTeam.c`, `setVehicle.c`, `setSpawnGroup.c`
  - Mac constructor and accessors: `decompiled_functions_MacClient/dice_bf_BFPlayer.c`, `dice_bf_BFPlayer_getName.c`, `dice_bf_BFPlayer_getId.c`, `dice_bf_BFPlayer_getVehicle.c`, `dice_bf_BFPlayer_getCamera.c`, `dice_bf_BFPlayer_setTeam.c`, `dice_bf_BFPlayer_setKit.c`, `dice_bf_BFPlayer_setSpawnGroup.c`

## [CONFIRMED] WinPC BFPlayer Team/SpawnGroup Anchor
- The numeric Windows PC export contains a strong BFPlayer `setTeam` semantic match at `FUN_00407600`:
  - compares `*(int *)(player + 0xac)` against the incoming team
  - clears `*(int *)(player + 0xc4)` when the team changes
  - writes the new team back to `*(int *)(player + 0xac)`
  - performs the same current-player side effect seen in the Mac `setTeam` path
- Supporting wrapper `FUN_0043eca0` reads the current-player object and exposes `*(int *)(player + 0xac)` through a helper path, strengthening the identification of `+0xac` as WinPC `team`.

## [INFERRED] WinPC BFPlayer Offset Drift
- Relative to the Mac client layout, the WinPC team/spawnGroup pair is shifted by `+0x20`:
  - Mac: `team +0x8c`, `spawnGroup +0xa0`
  - WinPC: `team +0xac`, `spawnGroup +0xc4`
- The early identity block is no longer wholly opaque: WinPC now has a constructor-backed name string at `+0x44` plus an unresolved raw field/string region through `+0x78`, but the exact `vehicle` / `camera` / `inputId` / `playerId` mapping still remains unconfirmed.
- The WinPC script registration stubs remain useful naming bridges for BFPlayer-compatible behavior (`setName`, `setTeam`, `setKit`, `setVehicle`, `getVehicle`, `setVehicleDestroyed`, and `setVehicleWithInputId`), but the registration families are mixed enough that those stubs are not treated as BFPlayer-only proof by themselves.
- The visible WinPC BFPlayer-adjacent script surface is also incomplete relative to Linux/Mac: current corpus exposes `setName`, `setVehicle`, and `getVehicle` stubs, but no matching `getName`, `getId`, or `getCamera` registration stubs have been recovered yet.

## [CONFIRMED] WinPC BFPlayer Constructor/Destructor Layout Anchor
- `FUN_00409630` and `FUN_00409220` now provide a direct WinPC BFPlayer object boundary instead of only wrapper-level evidence.
- Supporting evidence:
  - `FUN_00409630` constructs a string-sized field at `+0x44`, then later a second string-sized field at `+0x78`
  - that same constructor directly initializes the already-confirmed gameplay block: `+0xa8`, `+0xa9`, `+0xac`, and `+0xc4`
  - the early unresolved identity block now has concrete ctor defaults: `+0x64 = 0`, `+0x68 = 0`, `+0x6c = -1`, `+0x70 = -1`, and `+0x74 = 0`
  - `FUN_00409220` tears down those same strings and tail-side list/container allocations, which keeps the constructor evidence tied to one coherent object rather than an arbitrary wrapper buffer
  - the constructor allocates and stores an ActionBuffer-like object near `+0x180`, matching the broader Linux/Mac BFPlayer tail pattern
- Safe conclusion:
  - WinPC BFPlayer now has a constructor-backed name anchor at `+0x44`
  - the WinPC early identity region contains additional real fields through `+0x78`, including a second unresolved string field at `+0x78`
  - nearby tiny helpers expose raw WinPC BFPlayer fields at `+0x64` (`FUN_00409490`), `+0x68` (`FUN_00409480`), `+0x6c` (`FUN_004095b0`), and `+0x74` (`FUN_00409460`)
- Still not safe:
  - assigning exact `vehicle`, `camera`, `inputId`, or `playerId` names to the `+0x60..+0x78` region from constructor shape alone
  - assuming the second WinPC string at `+0x78` has a direct Linux/Mac semantic twin

## [INFERRED] WinPC BFPlayer Vehicle/InputId Bridge Candidate
- `FUN_004095b0` is now the strongest WinPC candidate for BFPlayer `setVehicleWithInputId`-style behavior.
- Supporting evidence:
  - it first compares vtable `+0x38` and `+0x40` against its two incoming arguments, which mirrors the Linux/Mac semantic pairing of `getVehicle()` followed by `getInputId()`
  - if the incoming vehicle is null, it treats the second argument as irrelevant and succeeds when current vehicle is also null, which matches vehicle-plus-seat or vehicle-plus-input semantics better than a standalone identifier comparison
  - on success through `FUN_00408010`, it stores the second argument directly into `param_1[0x1b]` (`+0x6c`)
  - the current-object script wrapper `FUN_004c2320` exposes the same vtable `+0x3c` shape as a two-argument `(object, id)` setter, adjacent to `FUN_004c20f0` which exposes vtable `+0x38` as the matching getter
  - the adjacent registration stubs in that same current-object subset now line up with those wrappers: `FUN_004c1fa0` registers `vehicle`, and `FUN_004c2150` registers `setVehicleWithInputId`
  - semantic Linux and Mac `BFPlayer::setVehicle(IObject*, int)` both follow the same higher-level pattern: compare current `getVehicle()` and current `getInputId()`, short-circuit on exact match or null vehicle, then store the new input id into the adjacent cached field after successful vehicle validation
  - constructor defaults strengthen the field side of the match: `+0x6c` starts at `-1`, which is more consistent with an input or seat identifier sentinel than with a live object pointer
- Best current interpretation:
  - WinPC vtable `+0x38` is BFPlayer `getVehicle`
  - WinPC vtable `+0x40` is a strong `getInputId` candidate
  - WinPC raw field `+0x6c` is the best current candidate for an inputId-like cached field updated during vehicle assignment
- Still not safe:
  - promoting `+0x6c` from candidate to confirmed `inputId`
  - assigning final names to `+0x64`, `+0x68`, `+0x70`, or `+0x74` from this bridge alone
  - claiming a directly exposed current-object wrapper for WinPC vtable `+0x40`; none has been recovered yet

## [INFERRED] WinPC Remote-Factory IsRemote Method Lead
- The strongest current WinPC `isRemote` lead is now behavioral rather than field-backed.
- Supporting evidence:
  - in `FUN_004933d0`, the local-player creation branch calls BFPlayer-like vtable `+0x4c` only
  - the remote-player creation branch through manager service `DAT_0097d76c + 0x48` calls the same vtable `+0x4c` and then a unique extra vtable `+0x54`
  - the same manager `+0x48` factory currently only surfaces in `FUN_004933d0` and the string-based lookup/fallback path in `FUN_0048de70`, which tightens the behavioral boundary but still does not expose the concrete `+0x54` implementation
  - `FUN_004123a0` is a tiny standalone wrapper whose entire body is just `(**(code **)(*param_1 + 0x54))();`, so the recovered WinPC shape for `+0x54` is explicitly parameterless rather than an arbitrary multi-argument setter
  - that extra `+0x54` call has not been recovered on other direct BFPlayer-like call sites in the current WinPC corpus
  - semantic Linux `dice::bf::BFPlayer::setIsRemote(bool)` and Mac `dice::bf::BFPlayer::setIsRemote(__bool8)` are both trivial one-byte stores on late tail fields, so a remote-only post-creation WinPC method is a good shape match for `setIsRemote` even without a raw field offset
  - this matches the cross-build expectation that remote-player setup should differ from local-player setup even when the raw WinPC `isRemote` field offset remains unknown
- Best current interpretation:
  - vtable `+0x54` is a strong candidate for an implicit remote-marking or `setIsRemote(true)`-like BFPlayer method used immediately after remote-player factory creation
- Still not safe:
  - identifying the concrete WinPC `isRemote` field offset from this method alone
  - claiming the concrete WinPC implementation behind the remote-only `+0x54` follow-up has been recovered
  - assuming the remote state lives in the exported tail bytes `+0x17c`, `+0x17d`, or `+0x180` without a direct consumer-side bridge

## [INFERRED] WinPC BFPlayer Export Row Tail Bytes Remain Unresolved
- `FUN_00406a30` still exports three late BFPlayer bytes into a `0x58` row record, but this pass did not recover a semantic consumer that ties them to `isRemote` specifically.
- Supporting evidence:
  - `FUN_00406a30` copies `player + 0x180`, `player + 0x17c`, and `player + 0x17d` into row bytes `+0x45`, `+0x46`, and `+0x47`
  - the same row also carries other confirmed BFPlayer state, including `+0xa4`, `+0xa8`, and an object-derived pair written through the `player->vtable + 0x34` object path, so the export is definitely BFPlayer-backed rather than a nearby unrelated struct
  - the nearest concrete consumer traced in this pass is a separate runtime object: `DAT_00a5f1a8[0xe]` is allocated by `FUN_006a9880`, constructed by `FUN_006aa1a0`, and uses `+0x54/+0x58/+0x5c` as local menu/runtime toggle state in `FUN_006a9b60`, `FUN_006a9ec0`, and `FUN_006ad0a0`
  - no consumer recovered in this pass maps row bytes `+0x45..+0x47` back to a named gameplay state or a semantic Linux/Mac `isRemote` field
- Best current interpretation:
  - these row bytes remain useful late-state leads, but they are still observational only
- Still not safe:
  - naming any of `+0x17c`, `+0x17d`, or `+0x180` as WinPC `isRemote`
  - treating the nearest `DAT_00a5f1a8[0xe] + 0x54/+0x58/+0x5c` runtime state as evidence about BFPlayer tail-byte semantics
  - assuming the exported row bytes correspond one-to-one with semantic Linux/Mac tail flags without a consumer-side bridge

## [CONFIRMED] WinPC Current-Player Wrapper Cluster
- The WinPC export contains a current-player wrapper family driven by `DAT_0097d76c + 0x50` that exposes fixed fields on the same object:
  - `FUN_0043ead0` -> `isAlive` at `player + 0xa9`
  - `FUN_0043eca0` -> dword field at `player + 0xac`
  - `FUN_0043f050` -> dword field at `player + 0xb0`
  - `FUN_0043ee80` -> dword field at `player + 0xc4`
- `+0xa9`, `+0xac`, and `+0xc4` are currently named with high confidence (`isAlive`, `team`, and `spawnGroup`).
- Nearby registration stubs in the same address cluster include `spawnGroup` and `vehicleHp`, but those names are not assigned to `+0xac` or `+0xb0` here by address adjacency alone.

## [CONFIRMED] WinPC BFPlayer isAlive Anchor
- WinPC `player + 0xa9` is now strong enough to identify as BFPlayer `isAlive`.
- Supporting evidence:
  - relative-position symmetry across builds:
    - Linux: `isAlive +0x79`, `team +0x7c`
    - Mac: `isAlive +0x89`, `team +0x8c`
    - WinPC: `+0xa9` byte field, `team +0xac`
  - direct tiny field helpers:
    - `FUN_00736150` writes `*(uint8_t *)(player + 0xa9) = value`
    - `FUN_00736160` returns `*(uint8_t *)(player + 0xa9)`
  - direct WinPC state transitions:
    - `FUN_004933d0` writes `+0xa9 = 0` in death/kill handling and `+0xa9 = 1` in the corresponding alive/spawn transition
    - `FUN_006a2600` initializes `+0xa9` to `0`
  - gameplay/UI behavior:
    - `FUN_006ad0a0` enters `TIME_TO_SPAWN` handling when `+0xa9 == 0`
    - `FUN_004af3b0` and `FUN_006a63e0` gate player/world actions on `+0xa9 != 0`

## [CONFIRMED] WinPC BFPlayer isAI Anchor
- WinPC `player + 0xa8` is now strong enough to identify as BFPlayer `isAI` / `isAIPlayer`.
- Supporting evidence:
  - direct tiny field helpers:
    - `FUN_004094d0` writes `*(uint8_t *)(player + 0xa8) = value`
    - `FUN_004094e0` returns `*(uint8_t *)(player + 0xa8)`
  - user-facing/export evidence:
    - `FUN_0040a150` serializes the BFPlayer-like vtable `+0x58` result as `<bf:statparam name="is_ai">...`
    - `FUN_00406a30` copies raw `*(uint8_t *)(player + 0xa8)` into the exported per-player row record
  - cross-build alignment:
    - Linux: `isAI +0x78`, `isAlive +0x79`, `team +0x7c`
    - Mac: `isAI +0x88`, `isAlive +0x89`, `team +0x8c`
    - WinPC: `isAI +0xa8`, `isAlive +0xa9`, `team +0xac`
  - this exactly preserves the Linux/Mac relative layout of adjacent `isAI`, `isAlive`, and `team`

## [CONFIRMED] WinPC BFPlayer Flag Run +0xa4..+0xa8
- WinPC BFPlayer owns a contiguous five-byte flag run at `+0xa4..+0xa8`.
- Supporting evidence:
  - tiny direct helpers expose four preceding bytes individually:
    - `FUN_00736140` returns `*(uint8_t *)(player + 0xa4)`
    - `FUN_00736170` / `FUN_00736180` write/read `player + 0xa5`
    - `FUN_00736190` / `FUN_007361a0` write/read `player + 0xa6`
    - `FUN_007361b0` / `FUN_007361c0` write/read `player + 0xa7`
  - `FUN_007361d0` bulk-writes `+0xa4`, `+0xa5`, `+0xa6`, `+0xa7`, and the already-confirmed `+0xa8`
  - `FUN_00406a30` copies `*(uint32_t *)(player + 0xa4)` into the exported per-player row and separately copies `*(uint8_t *)(player + 0xa8)` into the same row record
  - this places the unresolved `+0xa4..+0xa7` bytes on the same concrete BFPlayer object and immediately adjacent to confirmed `isAI +0xa8` and `isAlive +0xa9`
- Safe conclusion:
  - `+0xa4..+0xa7` are real BFPlayer-owned byte fields, not decompiler noise or a wrapper-only artifact
  - they form a contiguous flag block immediately preceding WinPC `isAI`
- Still not safe:
  - assigning semantic names to the individual bytes at `+0xa4..+0xa7`
  - treating the unresolved exported tail bytes at `+0x17c`, `+0x17d`, or `+0x180` as WinPC `isRemote` from `FUN_00406a30` alone

## [CONFIRMED] WinPC +0xb0 Float Evidence Is Not Yet BFPlayer-Specific
- Multiple WinPC uses treat a `+0xb0` field as float-backed, but the strongest current evidence belongs to a gravity/settings style class rather than a proven BFPlayer path.
- Supporting evidence:
  - `FUN_00462b30` writes a gravity-like scalar pair at `+0xa0`, `+0xb0`, and `+0xb4`
  - `FUN_0045f440` / `FUN_0045f520` set and get that same float-backed `+0xb0`
  - `FUN_004427f0` and related callers operate on the same gravity-like control path
- Consequence:
  - WinPC BFPlayer `+0xb0` remains confirmed as a same-current-object field through `FUN_0043f050`
  - but it is not safe to name BFPlayer `+0xb0` from the existing float evidence

## [CONFIRMED] WinPC Player Lookup Helper At DAT_0097d76c + 0x18 Operates In The Public `playerId` Domain
- The WinPC manager/service method `*DAT_0097d76c + 0x18` resolves a public playerId-domain key to the same BFPlayer-like object family used by the current-player reconstruction.
- Supporting evidence:
  - `FUN_00490750` resolves a token through `+0x18` and immediately reads confirmed BFPlayer `team +0xac`
  - `FUN_004679e0` and `FUN_00469360` resolve a token through `+0x18` and then read/write confirmed BFPlayer `isAlive +0xa9`, `team +0xac`, and inferred BFPlayer `+0xb0`
  - `FUN_004afc90` resolves a token through `+0x18` and immediately forwards the result into player-state logic
  - `FUN_0046a460` logs helper arguments as `id: %d name: %s` after resolving each one through `+0x18`
  - `FUN_0040a150` serializes the same object's vtable `+0x44` result directly as `<bf:playerstat playerid="...">`
  - `FUN_0046a370` resolves a player by name through manager `+0x14`, then immediately reads that returned object's vtable `+0x44` result before buddy-list processing
  - workspace search over the WinPC decompiled corpus currently finds BFPlayer-adjacent registration stubs for `setName`, `setVehicle`, and `getVehicle`, but no matching `getId` registration stub
  - `FUN_004a8b70` and `FUN_004a8ba0` call the current player's vtable `+0x44` and immediately feed that result into helper-driven player logic (`FUN_004a8940` / `FUN_004a89d0`)
  - `FUN_0071e950` stores a player vtable `+0x44` result at `param_1 + 0x2c` and later resolves that stored value back through `+0x18`
  - `FUN_0071e5d0` and `FUN_006e0380` use the same vtable `+0x44` result as a stable per-player key for UI/list bookkeeping
  - `FUN_00716d90` copies a source object's `+0x44` field into `+0xa4`, `FUN_00450bc0` copies that into player `+0x120`, and `FUN_006a65b0` later resolves list-entry `+0x120` back through `+0x18`
  - `FUN_007257a0` shows that the relevant property-wrapper family reads an embedded target at `*(owner + 0x10) + 0x1c`; sibling wrappers expose offsets `+0x05`, `+0x40`, and `+0x44` on that same target
  - `FUN_0071e5d0` filters candidate objects through vtable `+0x58`, compares the candidate's vtable `+0x44` result against `*(param_1 + 8)`, and packages the accepted candidate through `FUN_0071d9a0` / `FUN_005aa440`
  - `FUN_0071e950` iterates that same object family through `*DAT_0097d76c + 0x1c`, keeps up to three accepted entries, and stores the selected candidate's vtable `+0x44` value back into `param_1 + 0x2c`
- Safe conclusion:
  - `*DAT_0097d76c + 0x18` is a WinPC player lookup helper for a public playerId-domain key
  - that key round-trips through player-facing lists and a player vtable `+0x44` getter
  - the BFPlayer-like object's vtable `+0x44` result is strong enough to treat as a WinPC `getId`-like accessor domain even though the backing field offset remains unresolved
  - this domain matches Linux/Mac `BFPlayer::getId` better than `inputId`
  - one concrete persistent path stores the token through source-object `+0x44` -> `+0xa4` -> player/list-entry `+0x120`
  - the immediate source for that path is an embedded target reached through `FUN_007257a0` on a player-selection / roster-style wrapper family, with target `+0x44` acting as a stable per-entry key
  - the exact wrapper class is still unresolved
- Still not safe:
  - claiming the WinPC backing field offset for `playerId` is already known
  - treating every nearby `+0x44` vtable slot in unrelated wrapper families as this same BFPlayer `getId`-like accessor without checking the object family first

## [CONFIRMED] WinPC Player-Manager Name Lookup And List Services
- The manager methods above the already-confirmed `+0x18` / `+0x20` / `+0x50` services now have usable semantics.
- Supporting evidence for `*DAT_0097d76c + 0x14`:
  - `FUN_00509330` reads a `std::string` from an input stream and passes it directly into `*DAT_0097d76c + 0x14`, storing the returned object/token pointer
  - `FUN_0046a370` passes a player-name string through that same `+0x14` service, then on success reads the returned object's vtable `+0x44` token and vtable `+0x18` name string before adding the target to the buddy list
  - `FUN_004075b0` also calls `*DAT_0097d76c + 0x14` from a string-bearing path, consistent with a name-based resolution step
- Safe conclusion for `+0x14`:
  - `*DAT_0097d76c + 0x14` behaves like a player lookup by name string, returning the same BFPlayer-like object family used by the `+0x18` token lookup service
  - this strengthens the WinPC name-accessor bridge but still does not reveal the `name` field offset
- Supporting evidence for `*DAT_0097d76c + 0x30`:
  - `FUN_006aa4f0` fetches `*DAT_0097d76c + 0x30`, iterates the returned container via its list head at `+4`, and renders player-facing rows including each object's vtable `+0x18` name plus several player-stat fields
  - `FUN_006e0380` fetches `*DAT_0097d76c + 0x30` into a local container handle and iterates it while building debriefing / vote-style player UI rows
  - `FUN_004a8dc0` uses `*DAT_0097d76c + 0x30` as a list source and distinguishes the first, second, and third entries while incrementing per-player counters at `+0x11c`, `+0x120`, and `+0x124`
- Safe conclusion for `+0x30`:
  - `*DAT_0097d76c + 0x30` returns an iterable container of BFPlayer-like objects used by scoreboard / debriefing / ranking-style UI code
  - the exact container type and ordering rule are still unresolved

## [CONFIRMED] WinPC General Player-Iteration Service At `+0x2c`
- The adjacent manager service at `*DAT_0097d76c + 0x2c` is distinct from the ranking/debriefing list returned by `+0x30`.
- Supporting evidence:
  - `FUN_0040cc40` fetches `*DAT_0097d76c + 0x2c`, iterates the returned container via its `+4` list head, and calls the same vtable `+0x3c` method on every contained object
  - `FUN_00461e50` iterates that same `+0x2c` container, uses each object's vtable `+0x44` token for network-stat lookups, and formats one row per player in the debug-network overlay
  - `FUN_00489ed0` walks `+0x2c` and filters directly on returned object state such as `isAlive +0xa9`, team, and remote/local flags, which fits a general player sweep rather than a top-ranking list
  - `FUN_004a8bd0` and `FUN_004a91d0` iterate the same `+0x2c` container and apply round-state style updates across the returned object set
- Safe conclusion:
  - `*DAT_0097d76c + 0x2c` returns an iterable container over the same BFPlayer-like object family used by the other confirmed manager services
  - `+0x2c` is currently the best WinPC anchor for whole-player iteration / broadcast-style updates, while `+0x30` remains the stronger scoreboard / debriefing / ranking-style list service
- Still not safe:
  - naming the exact container type or exact membership rule for `+0x2c`
  - claiming it always contains every connected player in one canonical order

## [CONFIRMED] WinPC Manager `+0x60` Is A Team/Side Selection Helper
- The next manager hop above the list services turned out not to be a player-identity bridge.
- Supporting evidence:
  - `FUN_0048de70` falls back to `*DAT_0097d76c + 0x60` and feeds the result directly into `FUN_00407600`
  - `FUN_00407600` is the confirmed current-player team setter: it writes `team +0xac`, clears `spawnGroup +0xc4` when the value changes, and triggers the current-player side effect for the `*DAT_0097d76c + 0x20` object
  - `FUN_004ae4a0` compares the `+0x60` result against `param_2[0x2b]`, which is the same per-player team/side field used elsewhere in deploy/debriefing code
  - `FUN_004a8bd0`, `FUN_004a91d0`, and `FUN_004b1160` pass the `+0x60` result into local UI/helper methods first and only then through manager `+0x18`, consistent with selection context rather than a direct player-token service
- Safe conclusion:
  - `*DAT_0097d76c + 0x60` behaves like a team/side-selection helper used by deploy / entry-point style UI code
  - it should not be treated as a direct player-token lookup or as a substitute for the stable player key returned by player vtable `+0x44`
- Still not safe:
  - naming the exact parameter semantics or exact return encoding for `+0x60`
  - claiming whether it always returns a plain team id versus another small selection code

## [CONFIRMED] WinPC Deploy/Entry-Point Controller `+0x138` Resolves Selection Context Into The `+0x18` Player-Token Domain
- The stronger identity bridge sits in the local controller after `+0x60`, not in manager `+0x60` itself.
- Supporting evidence:
  - `FUN_004a8bd0`, `FUN_004a91d0`, and `FUN_004b1160` all follow the same chain: compute selection context through manager `+0x60`, feed it through local controller vtable `+0xf0`, call local controller vtable `+0x138`, then resolve that result through manager `+0x18`
  - no currently visible caller in this controller family uses the `+0x138` return value directly as a team/side code; every visible use immediately resolves it through `*DAT_0097d76c + 0x18`
  - constructor-backed controller families at `FUN_0048da10` and `FUN_00501d70` both initialize controller-local selection state at `+0xe1/+0xe2`, and the nearby entry-point/deploy path `FUN_0048de70` feeds those same fields into manager `+0x60`
- Safe conclusion:
  - on this deploy / entry-point controller family, vtable `+0x138` behaves like a local selection-context to player-token resolver
  - the currently visible inputs to that bridge are controller-local selection fields rather than a directly exposed cached player token on the controller object
  - this is a stronger current identity bridge than manager `+0x60`, but it still does not reveal the underlying BFPlayer token field
- Still not safe:
  - naming the exact controller class or exact meaning of the `+0xf0` preprocessing step
  - claiming there is no hidden cached-token hop on unobserved paths just because the visible callers are driven by `+0xe1/+0xe2`
  - claiming the `+0x138` result is always identical to player vtable `+0x44` even though both currently feed manager `+0x18`

## [CONFIRMED] WinPC `DAT_008de484` Record Surface Has A `+0x120` Player-Token Storage Path
- The strongest `+0x120 -> *DAT_0097d76c + 0x18` evidence currently lands on a typed record surface rather than a clean BFPlayer field.
- Supporting evidence:
  - `FUN_004f5680` maps queried type id `DAT_008de484` to offset `+0x120`
  - `FUN_00406840` and `FUN_005460d0` both traverse a `DAT_008dcbe0` / `DAT_008dcbe8` hierarchy until they hit a `DAT_008de484`-typed object, treating that type as a distinct traversal boundary or leaf surface rather than a generic parent node
  - `FUN_006a65b0` gets the current player via manager `+0x20`, queries a `DAT_008de484`-typed object from `player->vtable +0x38`, then iterates a global record list and resolves each record's `+0x120` value through manager `+0x18`
  - that same function compares the resolved player's `team +0xac` against the current player's team, which is stronger support for `record +0x120` being a player-resolution token than for it being a plain score counter
  - `FUN_00499cb0` writes a caller-supplied value into `record +0x120` and copies companion table data into `+0x124`
  - `FUN_004b7680` treats `DAT_008de484` as a selectable subtype inside a broader `DAT_008dcbe8` child tree and, on one visible path, follows it down to a `DAT_008dcd10` soldier-typed child beneath a `DAT_008de478` parent
  - `FUN_004b7770` and `FUN_004b77a0` gate local toggle operations on whether the current object or subtype chain includes `DAT_008de484`
- Safe conclusion:
  - the clearest current WinPC `+0x120` token-storage anchor lives on a `DAT_008de484`-typed record surface or list entry, not on a uniquely identified BFPlayer field
  - the visible `DAT_008de484` uses now support treating that surface as a typed bridge or subrecord in a larger `DAT_008dcbe8` hierarchy, with `+0x120` as its player-token field and `+0x124` as companion row data
  - at least one visible traversal path places `DAT_008de484` between a `DAT_008de478` parent and a `DAT_008dcd10` soldier-typed child
  - that `+0x120` value participates directly in the same manager `+0x18` player-resolution path used elsewhere in the reconstruction
- Still not safe:
  - promoting WinPC BFPlayer `+0x120` as a final named identity field from this evidence alone
  - assigning a final class name or gameplay role such as seat, occupant, or spawn record to the `DAT_008de484` surface from the current traversal and row-copy evidence alone
  - assuming every nearby `+0x120` use belongs to the same typed record surface

## [INFERRED] WinPC BFPlayer +0xb0 Is A Dead-Player Selected Kit/Class Cache
- WinPC BFPlayer `+0xb0` now has direct same-player writes in dead-player deploy logic, which is stronger than the earlier unrelated gravity/settings evidence.
- Supporting evidence:
  - `FUN_004679e0` writes `player + 0xb0` only when `player + 0xa9 == 0`
  - `FUN_00469360` writes `player + 0xb0` only when `player + 0xa9 == 0`
  - `FUN_006ccf50` calls `FUN_004679e0` only when the current player exists and `player + 0xa9 == 0`
  - `FUN_00448520`, `FUN_006ccae0`, and `FUN_006ccb30` treat `DAT_00a5f1a8[0xc] + 0x84/+0x88` as a `0..4` soldier-class selector in the deploy UI
  - `FUN_00449470` dispatches per-input processing into `FUN_00448520`, making `FUN_00449470 -> FUN_00448520 -> FUN_006cd070` the strongest currently visible live class-selection call chain
  - `FUN_006cd070` fetches the current player through `*DAT_0097d76c + 0x20`, then forwards the selected class value into a live class-setting vtable call on engine objects from `DAT_008c5790` (`+0xa8`) or `DAT_008c578c` (`+0x2b8`)
  - `FUN_006ad0a0` maps `DAT_00a5f1a8[0xc] + 0x88` to soldier-class tooltips (`SCOUT`, `ASSAULT`, `AT`, `MEDIC`, `ENGINEER`)
  - `FUN_006ad0a0` also sets controller `+0x88` from live entity field `piVar17[0x9a]`, which is the strongest current active-class source
  - `FUN_00413380`, `FUN_00449b90`, and `FUN_00413430` fall back from other controlled objects to a nested `DAT_008dcd10` object before running class-sensitive logic, which is consistent with `DAT_008dcd10` being the controlled soldier/occupant-side entity
  - Mac semantic `dice::bf::BFPlayer::setKit` writes BFPlayer field `this + 0x90` directly, which fits a player-side cache better than a live entity-side field
- Consequence:
  - BFPlayer `+0xb0` most likely caches the dead player's selected spawn kit/class on WinPC
  - the live selected class appears to come from the controlled soldier/occupant-side entity rather than directly from BFPlayer, which fits `+0xb0` being needed mainly as a dead-player-side cache
  - the current WinPC `setKit` surface now has a better concrete anchor: deploy UI dispatch runs through `FUN_00449470 -> FUN_00448520 -> FUN_006cd070` for live class application, while `FUN_004679e0` / `FUN_00469360` are the strongest BFPlayer-side cache writers
  - this still fits a player/cache-side operation around BFPlayer state while live class-sensitive logic reads from `DAT_008dcd10`
  - `FUN_00427b40` sits in a broader `DAT_008c5970` gameplay registration family with `spawnPlayer`, `killPlayer`, `spawnTemplateName`, `setTeamSkin`, `getNameTagDistance`, and `setUseActiveCombatArea`, so the `setKit` stub is useful naming evidence but not a BFPlayer-exclusive registration anchor
  - `FUN_00427b40` also matches a wide registration-record template shared by many `DAT_008c5970` gameplay stubs, where the entry-specific parts are the name string, the `PTR_LAB_*` table pointer, and the argument-count fields; workspace text search, including `ghidra_projects`, produced no additional textual xrefs or exports for `PTR_LAB_008cb4c0` or `PTR_LAB_008ccda8` beyond the registration stubs themselves
  - but it is still not safe to assign a final semantic name or claim more than that cache role
  - no direct write has yet been found that restores `BFPlayer +0xb0` back into deploy controller `+0x84/+0x88`

## [CONFIRMED] WinPC Current-Object Vehicle-Control Anchors
- The WinPC current-object wrapper cluster around `FUN_004c20f0` and `FUN_004c2320` remains a strong vehicle-control anchor, but should now be described as BFPlayer-compatible rather than BFPlayer-exclusive.
- The signature match to Linux/Mac BFPlayer is still meaningful:
  - current-object vtable `+0x38` behaves like a vehicle getter
  - current-object vtable `+0x3c` behaves like `setVehicle` / `setVehicleWithInputId`
- Supporting evidence:
  - `FUN_004c20f0` gets from `+0x38` and sets through `+0x3c` with `(object, -1)`
  - `FUN_004c2320` sets through `+0x3c` with two explicit arguments
  - Linux/Mac semantic `BFPlayer::setVehicle` takes `(IObject*, int)`, matching the `setVehicleWithInputId` shape
  - adjacent registration stubs `FUN_004c1fa0` (`vehicle`) and `FUN_004c2150` (`setVehicleWithInputId`) provide the local naming bridge
- Constraint:
  - nearby functions `FUN_004c2730`, `FUN_004c28d0`, `FUN_004c2dc0`, and `FUN_004c34b0` show that this neighborhood is part of a broader object/property service
- Consequence:
  - this cluster still supports a current-object vehicle-control anchor
  - but it does not by itself prove the underlying object is BFPlayer or reveal the BFPlayer `vehicle` field offset

## [CONFIRMED] WinPC Current-Player Service Convergence
- The WinPC manager services at `*DAT_0097d76c + 0x20` and `*DAT_0097d76c + 0x50` now converge strongly enough to treat the `+0x50` wrapper cluster as direct current-BFPlayer property accessors.
- Supporting evidence:
  - `FUN_00407600` mutates `team +0xac` and `spawnGroup +0xc4` on its input object, then compares that same pointer against `*DAT_0097d76c + 0x20` to trigger a current-player side effect
  - `FUN_0043eca0` uses `*DAT_0097d76c + 0x50` for its current-object wrapper path and forwards the setter object directly into `FUN_00407600`
  - `FUN_0043ead0`, `FUN_0043ee80`, and `FUN_0043f050` use that same `+0x50` source to read/write confirmed BFPlayer fields `isAlive +0xa9`, `spawnGroup +0xc4`, and the inferred `+0xb0` cache field
- Consequence:
  - `*DAT_0097d76c + 0x20` behaves as the direct current-player fetch while `*DAT_0097d76c + 0x50` behaves as the current-player property-wrapper source for the same BFPlayer object family
  - this upgrades the `0043ead0/0043eca0/0043ee80/0043f050` cluster from same-family evidence to direct current-BFPlayer wrapper evidence
  - it also strengthens `FUN_004c1f60`, `FUN_004c1c00`, `FUN_004c20f0`, and `FUN_004c2320` as current-BFPlayer-compatible string/vehicle accessors, though it still does not reveal earlier WinPC identity-field offsets

## [CONFIRMED] WinPC BFPlayer-Like Name Accessor Anchor
- A second WinPC identity anchor now exists at the accessor level even though the backing field offset is still unresolved.
- Supporting evidence:
  - `FUN_0046a460` resolves stored player tokens through `*DAT_0097d76c + 0x18`, calls the returned object's vtable `+0x18`, and formats the result as `id: %d name: %s\n`
  - `FUN_006a9110` independently repeats the same `+0x18` string-access pattern after resolving through `*DAT_0097d76c + 0x18`
  - `FUN_004c1f60` uses the current-object source `*DAT_0097d76c + 0x50`, then calls that same vtable `+0x18` and copies the returned `std::string`
  - `FUN_004c1c00` uses the same current-object source and calls vtable `+0x1c` with a string pointer payload, which is the matching setter-side shape for the same string property family
- Consequence:
  - on the BFPlayer-like object returned by `*DAT_0097d76c + 0x18`, vtable `+0x18` now behaves strongly enough to identify as a player-name accessor
  - on the current object returned by `*DAT_0097d76c + 0x50`, `FUN_004c1f60` is best treated as a behavioral current-object string getter wrapper rather than promoted to an exact `getName` export
  - `FUN_004c1c00` is the matching behavioral string-setter candidate on that same object family
  - this still does not reveal the WinPC `name` field offset, and it still does not directly bridge the separate `FUN_005e07b0` `setName` registration stub because `PTR_LAB_0090c928` remains unresolved

## [CONFIRMED] WinPC BFPlayer-Like `isAI` Accessor Anchor
- On the same BFPlayer-like object family used by the manager `+0x20/+0x30` services, vtable `+0x58` now has strong enough user-facing evidence to treat as an `isAI` accessor.
- Supporting evidence:
  - `FUN_0040a150` serializes the result of object vtable `+0x58` directly as `<bf:statparam name="is_ai">...`
  - `FUN_006e0380` uses that same vtable `+0x58` result to choose bot-vs-human debriefing class icon paths such as `bot_dead_16x16.tga`
  - `FUN_00448470` reuses vtable `+0x58` as a boolean gate alongside neighboring player-state accessors in the live class-selection path
- Safe conclusion:
  - on the BFPlayer-like object family returned by the manager/player-list services, vtable `+0x58` behaves as an `isAI` accessor
  - this accessor now lines up with the concrete WinPC byte field at `player + 0xa8`
- Still not safe:
  - assuming every unrelated `+0x58` vtable call elsewhere in the binary refers to the same BFPlayer-like object family

## [CONFIRMED] WinPC `+0x50` Active-Round Partition Gate Is Distinct From Direct `isAlive`
- On the BFPlayer-like object family returned by the manager `+0x2c/+0x30` list services, vtable `+0x50` is a real boolean state gate and now looks best described as an active-round or spawned-partition gate, but it should still not be promoted to an exact export name.
- Supporting evidence:
  - `FUN_00448470`, `FUN_00461e50`, and `FUN_006e0380` all use vtable `+0x50` as a boolean gate adjacent to the confirmed `playerId` (`+0x44`) and `isAI` (`+0x58`) accessors
  - `FUN_00489ed0` iterates that same manager `+0x2c` BFPlayer-like list and reads the concrete field `*(char *)(player + 0xa9)` as the live `isAlive` state instead of calling vtable `+0x50`
  - `FUN_00461e50` stops iterating its manager `+0x2c` player list when it reaches the first `+0x50 == 0` entry, which strongly suggests the list is partitioned by this state rather than using it as an unrelated per-player flag
  - `FUN_00448470` falls back to cached class or kit state only when `+0x50 == 0` on a non-AI player, which is consistent with a not-currently-active or not-currently-spawned player path
- Safe conclusion:
  - WinPC has two distinct player-state signals here: direct field `+0xa9` for `isAlive`, and a separate active-round or spawned-partition accessor at vtable `+0x50`
  - the current local evidence is strong enough to reject the shortcut `vtable +0x50 == isAlive`
- Still not safe:
  - naming vtable `+0x50` as exact `isSpawned`, `isConnected`, or any other final semantic without a tighter local bridge
  - using `+0x50` to assign a field offset in the early WinPC identity block

## [CONFIRMED] WinPC Visible BFPlayer Script Surface Is Narrower Than Linux/Mac
- The visible WinPC BFPlayer-adjacent registration surface is currently narrower than the Linux/Mac semantic method set, which is useful negative evidence for the unresolved early identity block.
- Supporting evidence:
  - workspace search over the WinPC decompiled corpus currently finds BFPlayer-adjacent registration stubs for `FUN_005e07b0` (`setName`), `FUN_006f0e30` (`setVehicle`), and `FUN_006f12f0` (`getVehicle`)
  - that same search currently finds no matching WinPC registration stubs for `getName`, `getId`, or `getCamera`
  - `FUN_006f12f0` declares `getVehicle` with a `std::string` return type, so this visible script surface is not a clean pointer-return mirror of the Linux/Mac `BFPlayer::getVehicle()` accessor
- Safe conclusion:
  - the current WinPC script surface can help with BFPlayer-compatible name and vehicle behavior, but it does not currently provide a direct script-registration bridge for the unresolved `camera` field or for an exact WinPC `getId` export
  - this absence is one reason the current `playerId` and `name` conclusions are carried by manager/vtable evidence rather than by direct script registration
- Still not safe:
  - inferring that WinPC lacks internal `getId` or `getCamera` behavior just because the current script-registration surface does not expose them
  - treating the visible `getVehicle` script stub as proof that the underlying WinPC BFPlayer `vehicle` storage is a `std::string`

## [CONFIRMED] WinPC 004c1* Registration Neighborhood Is Mixed
- The `004c11xx..004c23xx` registration neighborhood is not a clean BFPlayer-only block, so adjacent names in that range cannot safely be assigned to nearby numeric wrappers by address proximity.
- Observed registrations from the same neighborhood include both manager-style and player/current-object style entries:
  - `FUN_004c1120` -> `create`
  - `FUN_004c13a0` -> `active`
  - `FUN_004c15c0` -> `listPlayerClasses`
  - `FUN_004c17a0` -> `saveAll`
  - `FUN_004c1c60` -> `isNetwork`
  - `FUN_004c1fa0` -> `vehicle`
- Consequence:
  - `FUN_004c1f60` is still only justified as a behavioral current-object `std::string` getter through vtable `+0x18`
  - it is not yet safe to promote it to `getName`, `getId`, or another exact BFPlayer identity accessor without a stronger cross-build or call-site bridge
  - Linux/Mac semantic `BFPlayer::getName` is a direct field return from `this + 0x44`, which weakens any attempt to map this WinPC generic-looking string vtable slot to BFPlayer `getName`

## [CONFIRMED] WinPC Current-Object Wrapper Subset Inside DAT_0097d788 Family
- Although the broader `DAT_0097d788` registration family is mixed, only a small subset of wrappers in that family directly dereference the same current-object source `(**(code **)(*DAT_0097d76c + 0x50))()`:
  - `FUN_004c1c00`
  - `FUN_004c1f60`
  - `FUN_004c20f0`
  - `FUN_004c2320`
- This subset is the stronger local evidence cluster because it shares the same current-object fetch used by the already-confirmed `team`/`spawnGroup` wrapper family.
- Practical consequence:
  - `FUN_004c20f0` and `FUN_004c2320` remain useful same-object vehicle-control anchors
  - but the broader `DAT_0097d788` registration family still cannot be treated as a BFPlayer-only naming surface
