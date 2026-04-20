/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::queryInterface
 * Entry: 007f7edc
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::queryInterface(unsigned int) const */

BasicPhysicsSystem * __thiscall
dice::ref2::world::BasicPhysicsSystem::queryInterface(BasicPhysicsSystem *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c3d2)) {
    this = (BasicPhysicsSystem *)0x0;
  }
  return this;
}


