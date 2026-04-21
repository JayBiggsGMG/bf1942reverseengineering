// Original: addRef
// Cleaned: addRef
// Address: 0x081E7A40


/* dice::ref2::world::DecalManager::addRef() */

void __thiscall dice::ref2::world::DecalManager::addRef(DecalManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

