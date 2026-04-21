// Original: release
// Cleaned: release
// Address: 0x083C9DC0


/* dice::ref2::geom::GridCollisionMesh::release() */

int __thiscall dice::ref2::geom::GridCollisionMesh::release(GridCollisionMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (GridCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

