/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowContext::queryInterface
 * Entry: 0087c904
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowContext::queryInterface(unsigned int) const */

ShadowContext * __thiscall
dice::ref2::fx::ShadowContext::queryInterface(ShadowContext *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x6c7299fd)) && (param_1 != 0xebbb18fa)) &&
     (param_1 != 0xebbb18fb)) {
    this = (ShadowContext *)0x0;
  }
  return this;
}


