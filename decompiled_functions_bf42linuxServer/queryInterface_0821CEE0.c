// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821CEE0


/* dice::ref2::world::DistLodSelector::queryInterface(unsigned int) const */

DistLodSelector * __thiscall
dice::ref2::world::DistLodSelector::queryInterface(DistLodSelector *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ILodSelector)) {
    this = (DistLodSelector *)((param_1 != IID_IPathLodSelector) - 1 & (uint)this);
  }
  return this;
}

