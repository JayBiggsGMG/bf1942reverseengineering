// Original: release
// Cleaned: release
// Address: 0x083C2DE0


/* dice::ref2::geom::TreeMesh::release() */

int __thiscall dice::ref2::geom::TreeMesh::release(TreeMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14) + -1;
  *(int *)(this + 0x14) = iVar1;
  if ((iVar1 == 0) && (this != (TreeMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

