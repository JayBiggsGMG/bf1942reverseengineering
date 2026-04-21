/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::queryInterface
 * Entry: 0080cc64
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::queryInterface(unsigned int) const */

NetworkableInfoManager * __thiscall
dice::ref2::world::NetworkableInfoManager::queryInterface(NetworkableInfoManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x8e29a2fd)) {
    this = (NetworkableInfoManager *)0x0;
  }
  return this;
}


