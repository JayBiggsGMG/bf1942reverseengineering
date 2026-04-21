/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::queryInterface
 * Entry: 008c1e98
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::queryInterface(unsigned int) const */

MaterialManager * __thiscall
dice::ref2::world::MaterialManager::queryInterface(MaterialManager *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c4ae)) {
    this = (MaterialManager *)0x0;
  }
  return this;
}


