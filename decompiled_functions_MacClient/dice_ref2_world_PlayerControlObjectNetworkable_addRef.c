/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectNetworkable::addRef
 * Entry: 0080d538
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectNetworkable::addRef() */

longlong __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::addRef(PlayerControlObjectNetworkable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


