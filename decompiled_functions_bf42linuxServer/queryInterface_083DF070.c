// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083DF070


/* dice::ref2::geom::PatchTerrain::queryInterface(unsigned int) const */

PatchTerrain * __thiscall
dice::ref2::geom::PatchTerrain::queryInterface(PatchTerrain *this,uint param_1)

{
  PatchTerrain *pPVar1;
  
  pPVar1 = this;
  if ((param_1 != IID_IBase) && (param_1 != IID_ITerrain)) {
    if ((param_1 == IID_IGeometry) || (param_1 == IID_IRenderable)) {
      pPVar1 = this + 4;
    }
    else {
      pPVar1 = this + 8;
      if (param_1 != IID_IVectorCollider) {
        pPVar1 = (PatchTerrain *)((uint)(this + 0xc) & (param_1 != IID_ILightSampleable2) - 1);
      }
    }
  }
  return pPVar1;
}

