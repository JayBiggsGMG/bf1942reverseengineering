/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::addRef
 * Entry: 00806c24
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::addRef() */

longlong __thiscall dice::ref2::world::PhysicsEngine::addRef(PhysicsEngine *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x98);
  *(int *)(this + 0x98) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


