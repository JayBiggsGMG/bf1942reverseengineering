/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsWing::addRef
 * Entry: 00806e70
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsWing::addRef() */

longlong __thiscall dice::ref2::world::PhysicsWing::addRef(PhysicsWing *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x98);
  *(int *)(this + 0x98) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


