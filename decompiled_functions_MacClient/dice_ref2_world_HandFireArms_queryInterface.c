/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::queryInterface
 * Entry: 0081f61c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::HandFireArms::queryInterface(HandFireArms *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (HandFireArms *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c49c) {
      if (this != (HandFireArms *)0x0) {
        lVar1 = lVar1 + 0x2b0;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c49e) {
      if (this != (HandFireArms *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


