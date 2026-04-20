// Original: release
// Cleaned: release
// Address: 0x083B6EE0


/* dice::ref2::geom::SkeletonCollisionMesh::release() */

int __thiscall dice::ref2::geom::SkeletonCollisionMesh::release(SkeletonCollisionMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (SkeletonCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

