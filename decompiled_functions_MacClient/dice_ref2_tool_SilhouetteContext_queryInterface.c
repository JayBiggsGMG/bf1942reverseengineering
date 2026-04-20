/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SilhouetteContext::queryInterface
 * Entry: 008356a0
 * Naming: semantic
 */


/* dice::ref2::tool::SilhouetteContext::queryInterface(unsigned int) const */

SilhouetteContext * __thiscall
dice::ref2::tool::SilhouetteContext::queryInterface(SilhouetteContext *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x6c7299fd)) && (param_1 != 0xebbb18fa)) &&
     (param_1 != 0xebbb18fb)) {
    this = (SilhouetteContext *)0x0;
  }
  return this;
}


