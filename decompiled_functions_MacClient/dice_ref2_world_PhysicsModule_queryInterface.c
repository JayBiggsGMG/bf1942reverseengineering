/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsModule::queryInterface
 * Entry: 007f8504
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsModule::queryInterface(unsigned int) const */

PhysicsModule * __thiscall
dice::ref2::world::PhysicsModule::queryInterface(PhysicsModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (PhysicsModule *)0x0;
  }
  return this;
}


