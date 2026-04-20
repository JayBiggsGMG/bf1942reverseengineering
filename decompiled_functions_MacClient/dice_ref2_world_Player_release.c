/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::release
 * Entry: 007f1610
 * Naming: semantic
 */


/* dice::ref2::world::Player::release() */

longlong __thiscall dice::ref2::world::Player::release(Player *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Player *)0x0)) {
    (**(code **)(*(int *)this + 0x14))();
  }
  return lVar1;
}


