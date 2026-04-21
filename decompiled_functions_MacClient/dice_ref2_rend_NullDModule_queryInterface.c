/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDModule::queryInterface
 * Entry: 008423ec
 * Naming: semantic
 */


/* dice::ref2::rend::NullDModule::queryInterface(unsigned int) const */

NullDModule * __thiscall
dice::ref2::rend::NullDModule::queryInterface(NullDModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (NullDModule *)0x0;
  }
  return this;
}


