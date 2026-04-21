// Original: release
// Cleaned: release
// Address: 0x083BBA80


/* dice::ref2::geom::StandardMesh::release() */

int __thiscall dice::ref2::geom::StandardMesh::release(StandardMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x140) + -1;
  *(int *)(this + 0x140) = iVar1;
  if ((iVar1 == 0) && (this != (StandardMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

