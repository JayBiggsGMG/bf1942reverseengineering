/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnSystemModule::addRef
 * Entry: 00887508
 * Naming: semantic
 */


/* dice::bf::BFSpawnSystemModule::addRef() */

longlong __thiscall dice::bf::BFSpawnSystemModule::addRef(BFSpawnSystemModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


