// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08135E70


/* dice::bf::GameEventManager::queryInterface(unsigned int) const */

GameEventManager * __thiscall
dice::bf::GameEventManager::queryInterface(GameEventManager *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (GameEventManager *)((param_1 != IID_IStreamManager) - 1 & (uint)this);
  }
  return this;
}

