// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0814D300


/* dice::bf::GhostManager::queryInterface(unsigned int) const */

GhostManager * __thiscall dice::bf::GhostManager::queryInterface(GhostManager *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (GhostManager *)((param_1 != IID_IStreamManager) - 1 & (uint)this);
  }
  return this;
}

