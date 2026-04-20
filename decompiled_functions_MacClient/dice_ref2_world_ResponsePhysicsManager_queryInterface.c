/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::queryInterface
 * Entry: 007f8264
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::queryInterface(unsigned int) const */

ResponsePhysicsManager * __thiscall
dice::ref2::world::ResponsePhysicsManager::queryInterface(ResponsePhysicsManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c45e)) {
    this = (ResponsePhysicsManager *)0x0;
  }
  return this;
}


