// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821A030


/* dice::ref2::world::CompareLodSelector::queryInterface(unsigned int) const */

CompareLodSelector * __thiscall
dice::ref2::world::CompareLodSelector::queryInterface(CompareLodSelector *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ILodSelector)) {
    this = (CompareLodSelector *)((param_1 != IID_IPathLodSelector) - 1 & (uint)this);
  }
  return this;
}

