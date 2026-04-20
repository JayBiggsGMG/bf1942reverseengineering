/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::queryInterface
 * Entry: 0083e698
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::ShaderHandler::queryInterface(ShaderHandler *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x7a148)) {
    if (param_1 == 0x3c7b54ff) {
      if (this != (ShaderHandler *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


