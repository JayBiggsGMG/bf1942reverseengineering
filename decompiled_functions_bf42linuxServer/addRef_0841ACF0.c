// Original: addRef
// Cleaned: addRef
// Address: 0x0841ACF0


/* dice::ref2::io::NullResourceManager::addRef() */

void __thiscall dice::ref2::io::NullResourceManager::addRef(NullResourceManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

