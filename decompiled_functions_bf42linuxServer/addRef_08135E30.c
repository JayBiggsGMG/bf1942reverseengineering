// Original: addRef
// Cleaned: addRef
// Address: 0x08135E30


/* dice::bf::GameEventManager::addRef() */

void __thiscall dice::bf::GameEventManager::addRef(GameEventManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

