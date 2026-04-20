// Original: addRef
// Cleaned: addRef
// Address: 0x083D05E0


/* dice::ref2::geom::PortalMesh::addRef() */

void __thiscall dice::ref2::geom::PortalMesh::addRef(PortalMesh *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

