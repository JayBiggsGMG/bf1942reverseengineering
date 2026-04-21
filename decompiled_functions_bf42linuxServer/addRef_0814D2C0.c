// Original: addRef
// Cleaned: addRef
// Address: 0x0814D2C0


/* dice::bf::GhostManager::addRef() */

void __thiscall dice::bf::GhostManager::addRef(GhostManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

