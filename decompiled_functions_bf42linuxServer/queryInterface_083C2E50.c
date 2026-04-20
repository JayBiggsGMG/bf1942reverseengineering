// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083C2E50


/* dice::ref2::geom::TreeMesh::queryInterface(unsigned int) const */

TreeMesh * __thiscall dice::ref2::geom::TreeMesh::queryInterface(TreeMesh *this,uint param_1)

{
  TreeMesh *pTVar1;
  
  pTVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) &&
     (((param_1 != IID_ITreeMesh && (pTVar1 = this + 4, param_1 != IID_IScaleable)) &&
      ((pTVar1 = this + 8, param_1 != IID_IVectorCollider &&
       (pTVar1 = this + 0x10, param_1 != IID_ICollisionMesh)))))) {
    pTVar1 = (TreeMesh *)((uint)(this + 0xc) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pTVar1;
}

