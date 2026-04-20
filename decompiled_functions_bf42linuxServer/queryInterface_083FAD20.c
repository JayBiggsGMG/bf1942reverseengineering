// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083FAD20


/* dice::ref2::io::ControlMapManager::queryInterface(unsigned int) const */

ControlMapManager * __thiscall
dice::ref2::io::ControlMapManager::queryInterface(ControlMapManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ControlMapManager *)((param_1 != IID_IControlMapManager) - 1 & (uint)this);
  }
  return this;
}

