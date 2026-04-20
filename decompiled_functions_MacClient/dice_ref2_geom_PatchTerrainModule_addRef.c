/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::addRef
 * Entry: 00856a08
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::addRef() */

longlong __thiscall dice::ref2::geom::PatchTerrainModule::addRef(PatchTerrainModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


