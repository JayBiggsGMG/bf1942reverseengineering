// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08396E60


/* dice::ref2::geom::HeightMap::queryInterface(unsigned int) const */

HeightMap * __thiscall dice::ref2::geom::HeightMap::queryInterface(HeightMap *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IHeightMap)) {
    this = (HeightMap *)((uint)(this + 4) & (param_1 != IID_IHeightMapDeformable) - 1);
  }
  return this;
}

