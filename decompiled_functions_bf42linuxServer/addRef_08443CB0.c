// Original: addRef
// Cleaned: addRef
// Address: 0x08443CB0


/* dice::ref2::io::CacheManager::addRef() */

void __thiscall dice::ref2::io::CacheManager::addRef(CacheManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

