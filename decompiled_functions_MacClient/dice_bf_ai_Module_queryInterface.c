/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::queryInterface
 * Entry: 008eab18
 * Naming: semantic
 */


/* dice::bf::ai::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::bf::ai::Module::queryInterface(Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (Module *)0x0;
  }
  return this;
}


