/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Module::queryInterface
 * Entry: 00854a38
 * Naming: semantic
 */


/* dice::ref2::io::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::ref2::io::Module::queryInterface(Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (Module *)0x0;
  }
  return this;
}


