// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081E7A80


/* dice::ref2::world::DecalManager::queryInterface(unsigned int) const */

DecalManager * __thiscall
dice::ref2::world::DecalManager::queryInterface(DecalManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (DecalManager *)((param_1 != IID_IDecalManager) - 1 & (uint)this);
  }
  return this;
}

