/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::queryInterface
 * Entry: 00808a04
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::queryInterface(unsigned int) const */

ObjTemplPortalModule * __thiscall
dice::ref2::world::ObjTemplPortalModule::queryInterface(ObjTemplPortalModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplPortalModule *)0x0;
  }
  return this;
}


