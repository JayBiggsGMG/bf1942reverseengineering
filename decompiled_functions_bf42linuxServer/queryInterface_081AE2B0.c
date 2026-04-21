// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081AE2B0


/* dice::ref2::world::SpawnPointManager::queryInterface(unsigned int) const */

SpawnPointManager * __thiscall
dice::ref2::world::SpawnPointManager::queryInterface(SpawnPointManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (SpawnPointManager *)((param_1 != IID_ISpawnPointManager) - 1 & (uint)this);
  }
  return this;
}

