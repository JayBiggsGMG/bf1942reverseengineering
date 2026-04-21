/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::queryInterface
 * Entry: 00810238
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::queryInterface(unsigned int) const */

DecalManager * __thiscall
dice::ref2::world::DecalManager::queryInterface(DecalManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xc545)) {
    this = (DecalManager *)0x0;
  }
  return this;
}


