/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::queryInterface
 * Entry: 0081353c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::queryInterface(unsigned int) const */

ObjTemplFxModule * __thiscall
dice::ref2::world::ObjTemplFxModule::queryInterface(ObjTemplFxModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplFxModule *)0x0;
  }
  return this;
}


