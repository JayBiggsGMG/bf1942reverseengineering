/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::queryInterface
 * Entry: 00821748
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::PlayerControlObjectTemplate::queryInterface
          (PlayerControlObjectTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if ((undefined *)param_1 == &DAT_0000c365) {
      if (this != (PlayerControlObjectTemplate *)0x0) {
        lVar1 = lVar1 + 0x178;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (PlayerControlObjectTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c4c4) {
      if (this != (PlayerControlObjectTemplate *)0x0) {
        lVar1 = lVar1 + 400;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


