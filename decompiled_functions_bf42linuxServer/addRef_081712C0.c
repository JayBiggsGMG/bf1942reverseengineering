// Original: addRef
// Cleaned: addRef
// Address: 0x081712C0


/* dice::bf::BFSpawnPointManager::addRef() */

void __thiscall dice::bf::BFSpawnPointManager::addRef(BFSpawnPointManager *this)

{
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return;
}

