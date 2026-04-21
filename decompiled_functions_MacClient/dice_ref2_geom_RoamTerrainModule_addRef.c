/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainModule::addRef
 * Entry: 0085560c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainModule::addRef() */

longlong __thiscall dice::ref2::geom::RoamTerrainModule::addRef(RoamTerrainModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


