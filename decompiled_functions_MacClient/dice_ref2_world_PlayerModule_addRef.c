/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerModule::addRef
 * Entry: 007f1870
 * Naming: semantic
 */


/* dice::ref2::world::PlayerModule::addRef() */

longlong __thiscall dice::ref2::world::PlayerModule::addRef(PlayerModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


