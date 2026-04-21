// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BA190


/* dice::ref2::geom::SkidMark::queryInterface(unsigned int) const */

SkidMark * __thiscall dice::ref2::geom::SkidMark::queryInterface(SkidMark *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) {
    this = (SkidMark *)((param_1 != IID_ISkidMark) - 1 & (uint)this);
  }
  return this;
}

