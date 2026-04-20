/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::addRef
 * Entry: 00859538
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::addRef() */

longlong __thiscall dice::ref2::geom::PatchTerrainTemplate::addRef(PatchTerrainTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


