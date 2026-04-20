// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B44D0


/* dice::ref2::geom::SimpleGeom::queryInterface(unsigned int) const */

SimpleGeom * __thiscall dice::ref2::geom::SimpleGeom::queryInterface(SimpleGeom *this,uint param_1)

{
  SimpleGeom *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) &&
     ((param_1 != IID_ISimpleGeom && (pSVar1 = this + 4, param_1 != IID_IScaleable)))) {
    pSVar1 = (SimpleGeom *)((uint)(this + 8) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pSVar1;
}

