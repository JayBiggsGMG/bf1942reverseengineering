// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08388000


/* dice::ref2::geom::AnimatedMeshTemplate::queryInterface(unsigned int) const */

AnimatedMeshTemplate * __thiscall
dice::ref2::geom::AnimatedMeshTemplate::queryInterface(AnimatedMeshTemplate *this,uint param_1)

{
  AnimatedMeshTemplate *pAVar1;
  
  pAVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IPersist)) && (param_1 != IID_IGeometryTemplate))
     && (((param_1 != IID_IStandardMeshTemplate &&
          (pAVar1 = this + 0x120, param_1 != IID_IAnimatedMeshTemplate)) &&
         ((pAVar1 = this + 0xc, param_1 != IID_IScaleable &&
          (pAVar1 = this + 8, param_1 != IID_IStringInit)))))) {
    pAVar1 = (AnimatedMeshTemplate *)
             ((uint)(this + 0x10) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pAVar1;
}

