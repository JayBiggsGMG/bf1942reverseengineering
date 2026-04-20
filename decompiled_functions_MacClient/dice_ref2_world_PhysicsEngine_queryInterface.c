/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::queryInterface
 * Entry: 00806c98
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::queryInterface(unsigned int) const */

PhysicsEngine * __thiscall
dice::ref2::world::PhysicsEngine::queryInterface(PhysicsEngine *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PhysicsEngine *)0x0;
  }
  return this;
}


