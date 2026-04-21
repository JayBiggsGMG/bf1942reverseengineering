// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08244210


/* dice::ref2::world::PortalManager::queryInterface(unsigned int) const */

PortalManager * __thiscall
dice::ref2::world::PortalManager::queryInterface(PortalManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PortalManager *)((param_1 != IID_IPortalManager) - 1 & (uint)this);
  }
  return this;
}

