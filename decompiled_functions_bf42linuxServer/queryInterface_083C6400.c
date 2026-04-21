// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083C6400


/* dice::ref2::geom::TreeMeshTemplate::queryInterface(unsigned int) const */

TreeMeshTemplate * __thiscall
dice::ref2::geom::TreeMeshTemplate::queryInterface(TreeMeshTemplate *this,uint param_1)

{
  TreeMeshTemplate *pTVar1;
  
  pTVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IPersist)) && (param_1 != IID_IGeometryTemplate))
     && ((param_1 != IID_ITreeMeshTemplate && (pTVar1 = this + 8, param_1 != IID_IScaleable)))) {
    pTVar1 = (TreeMeshTemplate *)((uint)(this + 0xc) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pTVar1;
}

