/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Module::queryInterface
 * Entry: 00840b34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Module::queryInterface(unsigned int) const */

PCDX8Module * __thiscall
dice::ref2::rend::PCDX8Module::queryInterface(PCDX8Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (PCDX8Module *)0x0;
  }
  return this;
}


