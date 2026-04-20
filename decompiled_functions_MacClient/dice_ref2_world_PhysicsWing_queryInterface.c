/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsWing::queryInterface
 * Entry: 00806ee4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsWing::queryInterface(unsigned int) const */

PhysicsWing * __thiscall
dice::ref2::world::PhysicsWing::queryInterface(PhysicsWing *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PhysicsWing *)0x0;
  }
  return this;
}


