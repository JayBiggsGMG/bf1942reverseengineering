/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::queryInterface
 * Entry: 00854468
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::queryInterface(unsigned int) const */

ControlMapManager * __thiscall
dice::ref2::io::ControlMapManager::queryInterface(ControlMapManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x355fc2ff)) {
    this = (ControlMapManager *)0x0;
  }
  return this;
}


