// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0837F1D0


/* dice::ref2::geom::NullTerrain::queryInterface(unsigned int) const */

NullTerrain * __thiscall
dice::ref2::geom::NullTerrain::queryInterface(NullTerrain *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ITerrain)) {
    this = (NullTerrain *)((uint)(this + 4) & (param_1 != IID_IVectorCollider) - 1);
  }
  return this;
}

