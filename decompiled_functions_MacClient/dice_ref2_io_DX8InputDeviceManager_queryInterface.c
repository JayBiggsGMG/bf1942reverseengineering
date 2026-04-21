/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::queryInterface
 * Entry: 0084bf5c
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::queryInterface(unsigned int) const */

DX8InputDeviceManager * __thiscall
dice::ref2::io::DX8InputDeviceManager::queryInterface(DX8InputDeviceManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x547701fe)) {
    this = (DX8InputDeviceManager *)0x0;
  }
  return this;
}


