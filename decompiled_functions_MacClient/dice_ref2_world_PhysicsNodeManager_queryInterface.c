/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::queryInterface
 * Entry: 007f83b4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::queryInterface(unsigned int) const */

PhysicsNodeManager * __thiscall
dice::ref2::world::PhysicsNodeManager::queryInterface(PhysicsNodeManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c440)) {
    this = (PhysicsNodeManager *)0x0;
  }
  return this;
}


