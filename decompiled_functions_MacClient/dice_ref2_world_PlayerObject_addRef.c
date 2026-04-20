/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerObject::addRef
 * Entry: 007fba3c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerObject::addRef() */

longlong __thiscall dice::ref2::world::PlayerObject::addRef(PlayerObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xec);
  *(int *)(this + 0xec) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


