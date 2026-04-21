// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0816A850


/* dice::ref2::world::ScoreManager::queryInterface(unsigned int) const */

ScoreManager * __thiscall
dice::ref2::world::ScoreManager::queryInterface(ScoreManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != 0xc4b8)) {
    this = (ScoreManager *)((uint)(this + 4) & (param_1 != io::IID_INetworkable) - 1);
  }
  return this;
}

