// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08171320


/* dice::bf::BFSpawnPointManager::queryInterface(unsigned int) const */

BFSpawnPointManager * __thiscall
dice::bf::BFSpawnPointManager::queryInterface(BFSpawnPointManager *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::world::IID_ISpawnPointManager)) {
    this = (BFSpawnPointManager *)((uint)(this + 4) & (param_1 != ref2::io::IID_INetworkable) - 1);
  }
  return this;
}

