/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::queryInterface
 * Entry: 00808948
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::queryInterface(unsigned int) const */

PortalManager * __thiscall
dice::ref2::world::PortalManager::queryInterface(PortalManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xe140c2fb)) {
    this = (PortalManager *)0x0;
  }
  return this;
}


