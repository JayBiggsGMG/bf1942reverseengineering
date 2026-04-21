// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B6F30


/* dice::ref2::geom::SkeletonCollisionMesh::queryInterface(unsigned int) const */

SkeletonCollisionMesh * __thiscall
dice::ref2::geom::SkeletonCollisionMesh::queryInterface(SkeletonCollisionMesh *this,uint param_1)

{
  SkeletonCollisionMesh *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IRenderable)) && (param_1 != IID_IGeometry)) &&
     ((param_1 != IID_ISkeletonCollisionMesh && (pSVar1 = this + 4, param_1 != IID_IVectorCollider))
     )) {
    pSVar1 = (SkeletonCollisionMesh *)((uint)(this + 8) & (param_1 != IID_ICollisionMesh) - 1);
  }
  return pSVar1;
}

