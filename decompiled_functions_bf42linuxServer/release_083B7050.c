// Original: release
// Cleaned: release
// Address: 0x083B7050


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::release() */

int __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::release(SkeletonCollisionMeshTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (SkeletonCollisionMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

