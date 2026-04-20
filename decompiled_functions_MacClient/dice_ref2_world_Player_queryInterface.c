/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::queryInterface
 * Entry: 007f16d0
 * Naming: semantic
 */


/* dice::ref2::world::Player::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::Player::queryInterface(Player *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c3e6)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (Player *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


