/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::addRef
 * Entry: 00827084
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::addRef() */

longlong __thiscall
dice::ref2::world::PlayerControlObjectTemplate::addRef(PlayerControlObjectTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x194);
  *(int *)(this + 0x194) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


