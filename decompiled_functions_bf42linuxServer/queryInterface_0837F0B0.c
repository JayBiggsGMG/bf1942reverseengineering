// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0837F0B0


/* dice::ref2::geom::NullHeightMap::queryInterface(unsigned int) const */

NullHeightMap * __thiscall
dice::ref2::geom::NullHeightMap::queryInterface(NullHeightMap *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NullHeightMap *)((param_1 != IID_IHeightMap) - 1 & (uint)this);
  }
  return this;
}

