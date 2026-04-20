/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsSpring::queryInterface
 * Entry: 00806e20
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsSpring::queryInterface(unsigned int) const */

PhysicsSpring * __thiscall
dice::ref2::world::PhysicsSpring::queryInterface(PhysicsSpring *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PhysicsSpring *)0x0;
  }
  return this;
}


