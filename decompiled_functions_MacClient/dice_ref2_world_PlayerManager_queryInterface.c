/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::queryInterface
 * Entry: 007f1820
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::queryInterface(unsigned int) const */

PlayerManager * __thiscall
dice::ref2::world::PlayerManager::queryInterface(PlayerManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c373)) {
    this = (PlayerManager *)0x0;
  }
  return this;
}


