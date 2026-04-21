/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsSpring::addRef
 * Entry: 00806dac
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsSpring::addRef() */

longlong __thiscall dice::ref2::world::PhysicsSpring::addRef(PhysicsSpring *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x98);
  *(int *)(this + 0x98) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


