// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0817D190


/* dice::ref2::world::MaterialManager::queryInterface(unsigned int) const */

MaterialManager * __thiscall
dice::ref2::world::MaterialManager::queryInterface(MaterialManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (MaterialManager *)((param_1 != 0xc4ae) - 1 & (uint)this);
  }
  return this;
}

