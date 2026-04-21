/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::Module::queryInterface
 * Entry: 00839fb0
 * Naming: semantic
 */


/* dice::ref2::tool::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::ref2::tool::Module::queryInterface(Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (Module *)0x0;
  }
  return this;
}


