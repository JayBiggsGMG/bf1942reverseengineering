// Original: addRef
// Cleaned: addRef
// Address: 0x0814F830


/* dice::bf::PlayerActionManager::addRef() */

void __thiscall dice::bf::PlayerActionManager::addRef(PlayerActionManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

