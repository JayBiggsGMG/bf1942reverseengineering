/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectModule::queryInterface
 * Entry: 0082da04
 * Naming: semantic
 */


/* dice::ref2::world::ObjectModule::queryInterface(unsigned int) const */

ObjectModule * __thiscall
dice::ref2::world::ObjectModule::queryInterface(ObjectModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjectModule *)0x0;
  }
  return this;
}


