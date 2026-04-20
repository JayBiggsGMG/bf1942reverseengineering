/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::isSolidMaterial
 * Entry: 00039058
 * Naming: semantic
 */


/* dice::ref2::world::isSolidMaterial(int) */

ulonglong dice::ref2::world::isSolidMaterial(int param_1)

{
  return ((0x5aU - (longlong)param_1 | (longlong)param_1 - 0x5aU) << 0x20) >> 0x3f;
}


