/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::hasHeat
 * Entry: 000c3b90
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::hasHeat() const */

uint __thiscall dice::ref2::world::ActiveKitPart::hasHeat(ActiveKitPart *this)

{
  return ((uint)(byte)((0.0 < *(float *)(*(int *)(this + 0x4c) + 0x1d4) +
                              *(float *)(*(int *)(this + 0x4c) + 0x1d8)) << 2) << 0x1c) >> 0x1e;
}


