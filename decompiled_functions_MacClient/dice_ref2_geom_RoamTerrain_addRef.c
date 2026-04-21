/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::addRef
 * Entry: 00855cb8
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::addRef() */

longlong __thiscall dice::ref2::geom::RoamTerrain::addRef(RoamTerrain *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  *(int *)(this + 0x18) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


