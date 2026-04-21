// Original: release
// Cleaned: release
// Address: 0x083D0610


/* dice::ref2::geom::PortalMesh::release() */

int __thiscall dice::ref2::geom::PortalMesh::release(PortalMesh *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (PortalMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

