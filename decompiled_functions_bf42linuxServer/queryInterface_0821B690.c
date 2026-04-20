// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0821B690


/* dice::ref2::world::DistCompareLodSelector2::queryInterface(unsigned int) const */

DistCompareLodSelector2 * __thiscall
dice::ref2::world::DistCompareLodSelector2::queryInterface
          (DistCompareLodSelector2 *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ILodSelector)) {
    this = (DistCompareLodSelector2 *)((param_1 != IID_IPathLodSelector) - 1 & (uint)this);
  }
  return this;
}

