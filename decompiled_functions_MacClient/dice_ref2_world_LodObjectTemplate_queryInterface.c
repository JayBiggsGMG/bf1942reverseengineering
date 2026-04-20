/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::queryInterface
 * Entry: 0080e860
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::LodObjectTemplate::queryInterface(LodObjectTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (LodObjectTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xc4e1) {
      if (this != (LodObjectTemplate *)0x0) {
        lVar1 = lVar1 + 400;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


