/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplVehicleModule::queryInterface
 * Entry: 00801244
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplVehicleModule::queryInterface(unsigned int) const */

ObjTemplVehicleModule * __thiscall
dice::ref2::world::ObjTemplVehicleModule::queryInterface(ObjTemplVehicleModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplVehicleModule *)0x0;
  }
  return this;
}


