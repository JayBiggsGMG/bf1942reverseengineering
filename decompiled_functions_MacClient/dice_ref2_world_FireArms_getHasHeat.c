/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getHasHeat
 * Entry: 000eb69c
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getHasHeat() */

uint __thiscall dice::ref2::world::FireArms::getHasHeat(FireArms *this)

{
  return ((uint)(byte)((*(float *)(*(int *)(this + 0x4c) + 0x3ac) <
                       *(float *)(*(int *)(this + 0x4c) + 0x3a8)) << 2) << 0x1c) >> 0x1e;
}


