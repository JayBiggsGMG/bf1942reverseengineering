/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFMaterialSystemModule::queryInterface
 * Entry: 008c2208
 * Naming: semantic
 */


/* dice::ref2::world::BFMaterialSystemModule::queryInterface(unsigned int) const */

BFMaterialSystemModule * __thiscall
dice::ref2::world::BFMaterialSystemModule::queryInterface(BFMaterialSystemModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (BFMaterialSystemModule *)0x0;
  }
  return this;
}


