/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::addRef
 * Entry: 0088b318
 * Naming: semantic
 */


/* dice::bf::GameEventManager::addRef() */

longlong __thiscall dice::bf::GameEventManager::addRef(GameEventManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


