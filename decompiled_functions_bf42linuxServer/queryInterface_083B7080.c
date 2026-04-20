// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083B7080


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::queryInterface(unsigned int) const */

SkeletonCollisionMeshTemplate * __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::queryInterface
          (SkeletonCollisionMeshTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IPersist)) {
    this = (SkeletonCollisionMeshTemplate *)((param_1 != IID_IGeometryTemplate) - 1 & (uint)this);
  }
  return this;
}

