// Original: addRef
// Cleaned: addRef
// Address: 0x082441D0


/* dice::ref2::world::PortalManager::addRef() */

void __thiscall dice::ref2::world::PortalManager::addRef(PortalManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

