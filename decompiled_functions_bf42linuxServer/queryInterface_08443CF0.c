// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08443CF0


/* dice::ref2::io::CacheManager::queryInterface(unsigned int) const */

CacheManager * __thiscall
dice::ref2::io::CacheManager::queryInterface(CacheManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (CacheManager *)((param_1 != IID_ICacheManager) - 1 & (uint)this);
  }
  return this;
}

