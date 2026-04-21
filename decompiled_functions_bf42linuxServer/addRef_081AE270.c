// Original: addRef
// Cleaned: addRef
// Address: 0x081AE270


/* dice::ref2::world::SpawnPointManager::addRef() */

void __thiscall dice::ref2::world::SpawnPointManager::addRef(SpawnPointManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

