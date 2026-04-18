# Battlefield 1942 Runtime Behavior Map

## [CONFIRMED] Execution Pipeline
1. **Frame Entry:** `FUN_0044abc0` (Windows Pump -> Timing -> Update).
2. **Simulation Update:** `SimUpdate_Root` (`00738CF0`).
3. **Entity Dispatch:** `SimUpdate_EntityLoop` (`007FC3D0`) calls `vtable+8` for each object.
4. **Collision Handler:** Hits registered in `007Axxxx` are added to the Damage Queue.
5. **Damage Apply:** `Match_TickDispatcher` (`004b3260`) calls `DamageProcessor_Conquest` (`004b1160`) to subtract health.

## [CONFIRMED] Object Memory Structures

### EntityBase (Physics/Identity)
- `+0x00`: VTable Pointer
- `+0x14`: WorldPos.x (Float)
- `+0x18`: WorldPos.y (Float)
- `+0x1C`: WorldPos.z (Float)
- `+0x4C`: ClassIdentityPtr (Pointer to ID object)
- `+0x70`: InputMapPtr (Pointer to current input floats)

### ClassIdentity
- `+0x0C`: ClassID (Numeric)
  - `0x8dcd10` = Soldier
  - `0x8dcd3c` = Projectile

### Soldier (Gameplay State)
- `+0xC0`: CurrentHealth (Float)
- `+0xA9`: LifeState (Byte: 0=Alive, 1=Dead/Invulnerable)

### Player (Meta State)
- `+0xAC`: TeamID (Integer)
- `+0xD8`: Kills (Integer)
- `+0xD4`: Deaths (Integer)
- `+0xF4`: Score (Integer)

## [INFERRED] Auxiliary Structures
- **MaterialObject:**
  - `+0x14`: Resistance (Float multiplier for damage)
- **InputMap:**
  - Array of floats indexed by Logical Input ID (0=Yaw, 3=Throttle, etc.)

## [OPEN QUESTIONS]
- **BaseHealth (`+0x17C`)**: Does this represent the unit's max health or armor coefficient?
- **Vehicle Struct**: Where are the fuel, ammunition, and engine-state fields stored in the Vehicle object family?
- **Hit Detection Results**: Structure of the `hitInfo` object returned by raycasts at `vtable + 0x88`.
