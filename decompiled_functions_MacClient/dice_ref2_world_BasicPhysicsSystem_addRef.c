/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::addRef
 * Entry: 007f7e78
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::addRef() */

longlong __thiscall dice::ref2::world::BasicPhysicsSystem::addRef(BasicPhysicsSystem *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


