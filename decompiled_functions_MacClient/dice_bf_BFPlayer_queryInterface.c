/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::queryInterface
 * Entry: 00849524
 * Naming: semantic
 */


/* dice::bf::BFPlayer::queryInterface(unsigned int) const */

longlong __thiscall dice::bf::BFPlayer::queryInterface(BFPlayer *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c3e6)) {
    if (param_1 == 0x58165ffe) {
      if (this != (BFPlayer *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


