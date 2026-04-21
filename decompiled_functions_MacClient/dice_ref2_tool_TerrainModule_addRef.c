/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainModule::addRef
 * Entry: 0083497c
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainModule::addRef() */

longlong __thiscall dice::ref2::tool::TerrainModule::addRef(TerrainModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


