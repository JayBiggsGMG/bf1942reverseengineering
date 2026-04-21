// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083BBB40


/* dice::ref2::geom::StandardMesh::queryInterface(unsigned int) const */

StandardMesh * __thiscall
dice::ref2::geom::StandardMesh::queryInterface(StandardMesh *this,uint param_1)

{
  StandardMesh *pSVar1;
  
  pSVar1 = this;
  if ((((((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) &&
       ((param_1 != IID_IStandardMesh && (pSVar1 = this + 4, param_1 != IID_IScaleable)))) &&
      ((pSVar1 = this + 8, param_1 != IID_IVectorCollider &&
       ((pSVar1 = this + 0xc, param_1 != IID_ICollisionMesh &&
        (pSVar1 = this + 0x10, param_1 != IID_IPortalMesh)))))) &&
     ((pSVar1 = this + 0x14, param_1 != IID_IPortalCollider &&
      ((pSVar1 = this + 0x18, param_1 != IID_IViewModifier &&
       (pSVar1 = this + 0x1c, param_1 != IID_ILightSampleable2)))))) {
    pSVar1 = (StandardMesh *)((uint)(this + 0x20) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pSVar1;
}

