/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsModule::addRef
 * Entry: 007f84b4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsModule::addRef() */

longlong __thiscall dice::ref2::world::PhysicsModule::addRef(PhysicsModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


