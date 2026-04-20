// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0841AB30


/* dice::ref2::io::NullCacheManager::queryInterface(unsigned int) const */

NullCacheManager * __thiscall
dice::ref2::io::NullCacheManager::queryInterface(NullCacheManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NullCacheManager *)((param_1 != IID_ICacheManager) - 1 & (uint)this);
  }
  return this;
}

