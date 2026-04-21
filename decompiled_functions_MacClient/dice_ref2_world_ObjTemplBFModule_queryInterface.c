/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::queryInterface
 * Entry: 00821c38
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::queryInterface(unsigned int) const */

ObjTemplBFModule * __thiscall
dice::ref2::world::ObjTemplBFModule::queryInterface(ObjTemplBFModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplBFModule *)0x0;
  }
  return this;
}


