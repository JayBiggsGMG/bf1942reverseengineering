// Original: getPortalVertexCount
// Cleaned: getPortalVertexCount
// Address: 0x083CCC00


/* dice::ref2::geom::PortalMesh::getPortalVertexCount(unsigned int) const */

int __thiscall dice::ref2::geom::PortalMesh::getPortalVertexCount(PortalMesh *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 * 0xc + *(int *)(this + 0x7c));
  return (piVar1[1] - *piVar1 >> 2) * -0x55555555;
}

