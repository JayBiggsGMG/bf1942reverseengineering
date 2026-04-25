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
- This suggests the early identity block is likely displaced forward as well, but that remains unconfirmed in the current numeric export.
- The WinPC script registration stubs confirm the same BFPlayer API surface for `setName`, `setTeam`, `setKit`, `setVehicle`, `getVehicle`, `setVehicleDestroyed`, and `setVehicleWithInputId`, even where direct semantic function labels are absent.
