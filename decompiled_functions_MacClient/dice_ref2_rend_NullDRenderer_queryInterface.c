/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::queryInterface
 * Entry: 00842300
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::NullDRenderer::queryInterface(NullDRenderer *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 500000)) && (param_1 != 1100000)) && (param_1 != 0x10c959)) {
    if (param_1 == 0x7a13d) {
      lVar1 = lVar1 + 8;
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


