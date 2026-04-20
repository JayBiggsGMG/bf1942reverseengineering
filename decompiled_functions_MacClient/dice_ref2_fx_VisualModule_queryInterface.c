/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::VisualModule::queryInterface
 * Entry: 0087c238
 * Naming: semantic
 */


/* dice::ref2::fx::VisualModule::queryInterface(unsigned int) const */

VisualModule * __thiscall
dice::ref2::fx::VisualModule::queryInterface(VisualModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (VisualModule *)0x0;
  }
  return this;
}


