// Original: addRef
// Cleaned: addRef
// Address: 0x0817D150


/* dice::ref2::world::MaterialManager::addRef() */

void __thiscall dice::ref2::world::MaterialManager::addRef(MaterialManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

