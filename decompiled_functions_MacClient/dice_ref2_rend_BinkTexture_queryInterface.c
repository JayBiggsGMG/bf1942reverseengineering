/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::queryInterface
 * Entry: 0083bdc8
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::rend::BinkTexture::queryInterface(BinkTexture *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0x7a124)) && (param_1 != 0x7a125)) && (param_1 != 0x7a137)) {
    if (param_1 == 0x7a128) {
      if (this != (BinkTexture *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


