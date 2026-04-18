# Battlefield 1942 Engine Knowledge Base

## [CONFIRMED] Engine Architecture
- **Main Loop:** `FUN_0044abc0` handles the Windows message pump, subsystem timing, and simulation dispatch.
- **Simulation Root:** `FUN_00738CF0` is the entry point for the world update cycle.
- **Entity Update Loop:** `007FC3D0` iterates through active entities and invokes the per-object `vtable+8` update method.
- **Damage System:**
  - `004b3260` (Match Tick Dispatcher) routes damage logic based on game mode.
  - `004b1160` (Damage Processor) applies health reduction to entities in the hit buffer.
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
