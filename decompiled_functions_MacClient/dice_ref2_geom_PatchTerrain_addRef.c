/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::addRef
 * Entry: 00857b20
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::addRef() */

longlong __thiscall dice::ref2::geom::PatchTerrain::addRef(PatchTerrain *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


