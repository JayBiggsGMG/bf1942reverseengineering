/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::queryInterface
 * Entry: 00840a48
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::PCDX8Renderer::queryInterface(PCDX8Renderer *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 500000)) && (param_1 != 1100000)) && (param_1 != 0x10c958)) {
    if (param_1 == 0x7a13d) {
      lVar1 = lVar1 + 0xc;
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


