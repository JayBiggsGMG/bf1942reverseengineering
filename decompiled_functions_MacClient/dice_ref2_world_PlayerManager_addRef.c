/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::addRef
 * Entry: 007f71c8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::addRef() */

longlong __thiscall dice::ref2::world::PlayerManager::addRef(PlayerManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


