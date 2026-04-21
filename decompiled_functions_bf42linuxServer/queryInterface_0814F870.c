// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0814F870


/* dice::bf::PlayerActionManager::queryInterface(unsigned int) const */

PlayerActionManager * __thiscall
dice::bf::PlayerActionManager::queryInterface(PlayerActionManager *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (PlayerActionManager *)((param_1 != IID_IStreamManager) - 1 & (uint)this);
  }
  return this;
}

