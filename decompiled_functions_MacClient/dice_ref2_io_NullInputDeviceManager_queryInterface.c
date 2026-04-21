/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullInputDeviceManager::queryInterface
 * Entry: 00854910
 * Naming: semantic
 */


/* dice::ref2::io::NullInputDeviceManager::queryInterface(unsigned int) const */

NullInputDeviceManager * __thiscall
dice::ref2::io::NullInputDeviceManager::queryInterface(NullInputDeviceManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x547701fe)) {
    this = (NullInputDeviceManager *)0x0;
  }
  return this;
}


