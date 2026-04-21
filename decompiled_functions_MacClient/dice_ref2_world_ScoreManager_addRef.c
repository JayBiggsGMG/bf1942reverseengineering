/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::addRef
 * Entry: 0088a438
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::addRef() */

longlong __thiscall dice::ref2::world::ScoreManager::addRef(ScoreManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x38);
  *(int *)(this + 0x38) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


