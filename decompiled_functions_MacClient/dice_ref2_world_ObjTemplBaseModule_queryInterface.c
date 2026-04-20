/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBaseModule::queryInterface
 * Entry: 0082b114
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBaseModule::queryInterface(unsigned int) const */

ObjTemplBaseModule * __thiscall
dice::ref2::world::ObjTemplBaseModule::queryInterface(ObjTemplBaseModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplBaseModule *)0x0;
  }
  return this;
}


