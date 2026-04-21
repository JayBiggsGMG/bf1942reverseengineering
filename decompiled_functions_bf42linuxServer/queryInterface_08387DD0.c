// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08387DD0


/* dice::ref2::geom::AnimatedMesh::queryInterface(unsigned int) const */

AnimatedMesh * __thiscall
dice::ref2::geom::AnimatedMesh::queryInterface(AnimatedMesh *this,uint param_1)

{
  AnimatedMesh *pAVar1;
  
  pAVar1 = this;
  if ((((((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) &&
       ((param_1 != IID_IStandardMesh && (pAVar1 = this + 0x140, param_1 != IID_IAnimatedMesh)))) &&
      ((pAVar1 = this + 4, param_1 != IID_IScaleable &&
       ((pAVar1 = this + 8, param_1 != IID_IVectorCollider &&
        (pAVar1 = this + 0xc, param_1 != IID_ICollisionMesh)))))) &&
     (pAVar1 = this + 0x18, param_1 != IID_IViewModifier)) {
    pAVar1 = (AnimatedMesh *)((uint)(this + 0x20) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pAVar1;
}

