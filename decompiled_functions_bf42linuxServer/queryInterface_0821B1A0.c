// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821B1A0


/* dice::ref2::world::DistCompareLodSelector::queryInterface(unsigned int) const */

DistCompareLodSelector * __thiscall
dice::ref2::world::DistCompareLodSelector::queryInterface(DistCompareLodSelector *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ILodSelector)) {
    this = (DistCompareLodSelector *)((param_1 != IID_IPathLodSelector) - 1 & (uint)this);
  }
  return this;
}

