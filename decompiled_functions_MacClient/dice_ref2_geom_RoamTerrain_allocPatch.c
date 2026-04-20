/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::allocPatch
 * Entry: 002c52b4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::allocPatch() */

longlong __thiscall dice::ref2::geom::RoamTerrain::allocPatch(RoamTerrain *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x340) - 1;
  *(int *)(this + 0x340) = (int)lVar1;
  if (lVar1 < 0) {
    return 0;
  }
  return (ulonglong)*(uint *)(this + 0x33c) + lVar1 * 0x50;
}


