// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08244920


/* dice::ref2::world::PortalPassing::queryInterface(unsigned int) const */

PortalPassing * __thiscall
dice::ref2::world::PortalPassing::queryInterface(PortalPassing *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PortalPassing *)((param_1 != IID_IPortalPassing) - 1 & (uint)this);
  }
  return this;
}

