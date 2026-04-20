/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::InputDX8Module::queryInterface
 * Entry: 0084c55c
 * Naming: semantic
 */


/* dice::ref2::io::InputDX8Module::queryInterface(unsigned int) const */

InputDX8Module * __thiscall
dice::ref2::io::InputDX8Module::queryInterface(InputDX8Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (InputDX8Module *)0x0;
  }
  return this;
}


