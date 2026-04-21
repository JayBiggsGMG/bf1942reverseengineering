/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::addRef
 * Entry: 008558c4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::addRef() */

longlong __thiscall dice::ref2::geom::RoamTerrainTemplate::addRef(RoamTerrainTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


