/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::addRef
 * Entry: 007fa468
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::addRef() */

longlong __thiscall dice::ref2::world::PhysicsNodeManager::addRef(PhysicsNodeManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


