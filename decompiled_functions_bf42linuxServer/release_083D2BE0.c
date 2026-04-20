// Original: release
// Cleaned: release
// Address: 0x083D2BE0


/* dice::ref2::geom::SimpleCollisionMesh::release() */

int __thiscall dice::ref2::geom::SimpleCollisionMesh::release(SimpleCollisionMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (SimpleCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x14))(this);
  }
  return iVar1;
}

