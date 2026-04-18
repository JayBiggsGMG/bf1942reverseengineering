# Battlefield 1942 Engine Knowledge Base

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

## [GLOBAL STATE]
- **DAT_0097d76c**: Global pointer used as vtable root (accessed via offsets like `+ 0x14`, `+ 0x20`, `+ 0x2c`, `+ 0x50`). Used by 20+ functions for vtable dispatch. No assignment location found in decompiled functions.
- **FUN_004b3260 State Source**: Mode determination comes from `*(int *)(param_1 + 0x58)` (parameter-based mode storage).
