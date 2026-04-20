/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::queryInterface
 * Entry: 0088d448
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::queryInterface(unsigned int) const */

PlayerActionManager * __thiscall
dice::bf::PlayerActionManager::queryInterface(PlayerActionManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x1d4c4)) {
    this = (PlayerActionManager *)0x0;
  }
  return this;
}


