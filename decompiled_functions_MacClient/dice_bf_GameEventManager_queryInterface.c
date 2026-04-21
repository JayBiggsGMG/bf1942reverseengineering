/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::queryInterface
 * Entry: 0088b37c
 * Naming: semantic
 */


/* dice::bf::GameEventManager::queryInterface(unsigned int) const */

GameEventManager * __thiscall
dice::bf::GameEventManager::queryInterface(GameEventManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x1d4c4)) {
    this = (GameEventManager *)0x0;
  }
  return this;
}


