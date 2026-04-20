// Original: addRef
// Cleaned: addRef
// Address: 0x08238520


/* dice::ref2::world::NetworkableInfoManager::addRef() */

void __thiscall dice::ref2::world::NetworkableInfoManager::addRef(NetworkableInfoManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

