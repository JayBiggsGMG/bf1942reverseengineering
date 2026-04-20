/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::addRef
 * Entry: 007fb08c
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::addRef() */

longlong __thiscall dice::ref2::world::ResponsePhysicsManager::addRef(ResponsePhysicsManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


