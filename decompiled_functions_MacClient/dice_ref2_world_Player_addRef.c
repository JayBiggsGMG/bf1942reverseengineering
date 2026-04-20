/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::addRef
 * Entry: 007f22ac
 * Naming: semantic
 */


/* dice::ref2::world::Player::addRef() */

longlong __thiscall dice::ref2::world::Player::addRef(Player *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


