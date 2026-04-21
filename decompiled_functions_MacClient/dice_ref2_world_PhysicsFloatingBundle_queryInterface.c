/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsFloatingBundle::queryInterface
 * Entry: 00806d5c
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsFloatingBundle::queryInterface(unsigned int) const */

PhysicsFloatingBundle * __thiscall
dice::ref2::world::PhysicsFloatingBundle::queryInterface(PhysicsFloatingBundle *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PhysicsFloatingBundle *)0x0;
  }
  return this;
}


