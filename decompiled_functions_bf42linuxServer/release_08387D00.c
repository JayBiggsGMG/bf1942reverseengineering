// Original: release
// Cleaned: release
// Address: 0x08387D00


/* dice::ref2::geom::AnimatedMesh::release() */

int __thiscall dice::ref2::geom::AnimatedMesh::release(AnimatedMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x144) + -1;
  *(int *)(this + 0x144) = iVar1;
  if ((iVar1 == 0) && (this != (AnimatedMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

