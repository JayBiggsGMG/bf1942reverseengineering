// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0841AC10


/* dice::ref2::io::NullInputDeviceManager::queryInterface(unsigned int) const */

NullInputDeviceManager * __thiscall
dice::ref2::io::NullInputDeviceManager::queryInterface(NullInputDeviceManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NullInputDeviceManager *)((param_1 != IID_IInputDeviceManager) - 1 & (uint)this);
  }
  return this;
}

