// Original: getPortalCount
// Cleaned: getPortalCount
// Address: 0x083CCBC0


/* dice::ref2::geom::PortalMesh::getPortalCount() const */

int __thiscall dice::ref2::geom::PortalMesh::getPortalCount(PortalMesh *this)

{
  return (*(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2) * -0x55555555;
}

