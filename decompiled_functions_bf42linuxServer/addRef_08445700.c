// Original: addRef
// Cleaned: addRef
// Address: 0x08445700


/* dice::ref2::io::ResourceManager::addRef() */

void __thiscall dice::ref2::io::ResourceManager::addRef(ResourceManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

