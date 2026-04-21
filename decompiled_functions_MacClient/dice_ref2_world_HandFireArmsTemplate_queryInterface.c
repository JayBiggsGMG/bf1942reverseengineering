/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::queryInterface
 * Entry: 0081f9cc
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::HandFireArmsTemplate::queryInterface(HandFireArmsTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if ((undefined *)param_1 == &DAT_0000c365) {
      if (this != (HandFireArmsTemplate *)0x0) {
        lVar1 = lVar1 + 0x178;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (HandFireArmsTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if ((undefined *)param_1 == &UNK_0000c49a) {
      if (this != (HandFireArmsTemplate *)0x0) {
        lVar1 = lVar1 + 0x3f8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


