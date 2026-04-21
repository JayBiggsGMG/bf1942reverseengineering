// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0841AD30


/* dice::ref2::io::NullResourceManager::queryInterface(unsigned int) const */

NullResourceManager * __thiscall
dice::ref2::io::NullResourceManager::queryInterface(NullResourceManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NullResourceManager *)((param_1 != IID_IResourceManager) - 1 & (uint)this);
  }
  return this;
}

