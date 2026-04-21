// Original: getPortalVertex
// Cleaned: getPortalVertex
// Address: 0x083CCC80


/* dice::ref2::geom::PortalMesh::getPortalVertex(unsigned int, unsigned int) const */

int __thiscall
dice::ref2::geom::PortalMesh::getPortalVertex(PortalMesh *this,uint param_1,uint param_2)

{
  return param_2 * 0xc + *(int *)(param_1 * 0xc + *(int *)(this + 0x7c));
}

