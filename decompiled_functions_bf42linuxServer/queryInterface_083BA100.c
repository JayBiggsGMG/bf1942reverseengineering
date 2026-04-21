// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BA100


/* dice::ref2::geom::SkidMarkTemplate::queryInterface(unsigned int) const */

SkidMarkTemplate * __thiscall
dice::ref2::geom::SkidMarkTemplate::queryInterface(SkidMarkTemplate *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IPersist)) && (param_1 != IID_IGeometryTemplate)) {
    this = (SkidMarkTemplate *)((param_1 != IID_ISkidMarkTemplate) - 1 & (uint)this);
  }
  return this;
}

