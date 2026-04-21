/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::queryInterface
 * Entry: 0082d1c8
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::queryInterface(unsigned int) const */

SpawnPointManager * __thiscall
dice::ref2::world::SpawnPointManager::queryInterface(SpawnPointManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c486)) {
    this = (SpawnPointManager *)0x0;
  }
  return this;
}


