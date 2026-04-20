/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::queryInterface
 * Entry: 0080f610
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::queryInterface(unsigned int) const */

ObjTemplLodModule * __thiscall
dice::ref2::world::ObjTemplLodModule::queryInterface(ObjTemplLodModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplLodModule *)0x0;
  }
  return this;
}


