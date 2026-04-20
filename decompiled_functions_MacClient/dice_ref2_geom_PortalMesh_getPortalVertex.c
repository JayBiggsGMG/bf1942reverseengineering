/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::getPortalVertex
 * Entry: 002f5b20
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::getPortalVertex(unsigned int, unsigned int) const */

longlong __thiscall
dice::ref2::geom::PortalMesh::getPortalVertex(PortalMesh *this,uint param_1,uint param_2)

{
  return (ulonglong)*(uint *)(*(int *)(this + 0x7c) + param_1 * 0xc) + (longlong)(int)param_2 * 0xc;
}


