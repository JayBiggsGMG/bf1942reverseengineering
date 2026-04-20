/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerObject::queryInterface
 * Entry: 007fb890
 * Naming: semantic
 */


/* dice::ref2::world::PlayerObject::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::PlayerObject::queryInterface(PlayerObject *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (PlayerObject *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


