// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08269430


/* dice::ref2::world::PlayerManager::queryInterface(unsigned int) const */

PlayerManager * __thiscall
dice::ref2::world::PlayerManager::queryInterface(PlayerManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PlayerManager *)((param_1 != IID_IPlayerManager) - 1 & (uint)this);
  }
  return this;
}

