# Battlefield 1942 Hook Points

This document outlines stable points of interception organized by their modding utility.

Decompiler reference note:
All available Battlefield 1942 decompiled functions in this workspace are rooted in these four folders and should be searched first when validating hook targets:
- decompiled_functions_bf1942exeWinPC
- decompiled_functions_bf42linuxServer
- decompiled_functions_bf1942Debugger
- decompiled_functions_MacClient

## [CONFIRMED] Top-Level Flow Hooks
- **Frame Start / Timing Ingress**: `0044ABC0`. Windows message pump, timing, simulation dispatch, and per-frame render/update orchestration. Useful for ticking custom logic once per frame.
- **Engine Root Update**: `*EngineInterface_RootPtr + 0x18`. Primary high-level subsystem update call.
- **Entity Simulation Loop**: `SimUpdate_EntityLoop` (`007FC3D0`). Intercepting this allows modifying all object states during the update pass.

## [CONFIRMED] Input Hooks
- **Input Normalizer**: `004913A0`. Converts raw peripheral data into standardized simulation values.
- **Input Buffer Writer**: `00491210` (`setInput`). High-value hook for bot automation or macro injection.

## [CONFIRMED] Combat & Simulation Hooks
- **Material Interaction Logger**: `MaterialManager_Logger` (`004BAAB0`). Intercepts damage/physics coefficients for all weapon hits.
- **Internal Health Subtraction**: `004b1160` (DamageProcessor_Conquest): Entry for processing the Hit Queue.
- **DamageHandler_Core**: `004b0330`. Individual damage application logic. Best for God Mode or Insta-kill.
- **WeaponFire_Core**: `0053cdb0`. Entry for custom firing/ballistics logic.
- **Proximity/Splash Detection**: `0071DBF0`. Entry for calculating radius-based damage (grenades/explosions).

## [INFERRED] Auxiliary Hooks
- **Initialization Hooks**: D3D8 (`0081F9B8`), DirectSound (`0080517A`), DirectInput (`00805180`).
- **Message Pump Intercept**: `00444670` (`PeekMessageA` loop), which is reached from the actual frame-entry routine at `0044ABC0`.

## [OPEN QUESTIONS]
- **OnCollision Hook**: Where is the unified VTable offset (likely `+0x88`) that triggers a hit response in projectiles?
- **Spawn Entity Hook**: Central factory function for dynamic object creation.
