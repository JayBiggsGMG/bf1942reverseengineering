/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::addRef
 * Entry: 0088d3e4
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::addRef() */

longlong __thiscall dice::bf::PlayerActionManager::addRef(PlayerActionManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


