// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B43D0


/* dice::ref2::geom::SimpleGeomTemplate::queryInterface(unsigned int) const */

SimpleGeomTemplate * __thiscall
dice::ref2::geom::SimpleGeomTemplate::queryInterface(SimpleGeomTemplate *this,uint param_1)

{
  SimpleGeomTemplate *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IPersist)) && (param_1 != IID_IGeometryTemplate))
     && ((param_1 != IID_ISimpleGeomTemplate && (pSVar1 = this + 8, param_1 != IID_IScaleable)))) {
    pSVar1 = (SimpleGeomTemplate *)((uint)(this + 0xc) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pSVar1;
}

