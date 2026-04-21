// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08218D30


/* dice::ref2::world::LensFlareGeom::queryInterface(unsigned int) const */

LensFlareGeom * __thiscall
dice::ref2::world::LensFlareGeom::queryInterface(LensFlareGeom *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != geom::IID_IRenderable)) {
    this = (LensFlareGeom *)((param_1 != geom::IID_IGeometry) - 1 & (uint)this);
  }
  return this;
}

