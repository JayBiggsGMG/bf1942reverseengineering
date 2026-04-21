// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BBD20


/* dice::ref2::geom::StandardMeshTemplate::queryInterface(unsigned int) const */

StandardMeshTemplate * __thiscall
dice::ref2::geom::StandardMeshTemplate::queryInterface(StandardMeshTemplate *this,uint param_1)

{
  StandardMeshTemplate *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IPersist)) && (param_1 != IID_IGeometryTemplate))
     && (((param_1 != IID_IStandardMeshTemplate && (pSVar1 = this + 0xc, param_1 != IID_IScaleable))
         && (pSVar1 = this + 8, param_1 != IID_IStringInit)))) {
    pSVar1 = (StandardMeshTemplate *)
             ((uint)(this + 0x10) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pSVar1;
}

