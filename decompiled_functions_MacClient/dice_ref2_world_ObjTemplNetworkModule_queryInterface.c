/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplNetworkModule::queryInterface
 * Entry: 0080cd04
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplNetworkModule::queryInterface(unsigned int) const */

ObjTemplNetworkModule * __thiscall
dice::ref2::world::ObjTemplNetworkModule::queryInterface(ObjTemplNetworkModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplNetworkModule *)0x0;
  }
  return this;
}


