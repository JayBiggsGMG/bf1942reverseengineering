/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MathModule::queryInterface
 * Entry: 00845d08
 * Naming: semantic
 */


/* dice::ref2::MathModule::queryInterface(unsigned int) const */

MathModule * __thiscall dice::ref2::MathModule::queryInterface(MathModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (MathModule *)0x0;
  }
  return this;
}


