// Original: addRef
// Cleaned: addRef
// Address: 0x082693F0


/* dice::ref2::world::PlayerManager::addRef() */

void __thiscall dice::ref2::world::PlayerManager::addRef(PlayerManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

