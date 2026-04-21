/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::addRef
 * Entry: 00886a3c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::addRef() */

longlong __thiscall dice::bf::BFSpawnPointManager::addRef(BFSpawnPointManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  *(int *)(this + 0x38) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


