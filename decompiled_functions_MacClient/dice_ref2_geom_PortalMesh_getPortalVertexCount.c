/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::getPortalVertexCount
 * Entry: 002f5ab8
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::getPortalVertexCount(unsigned int) const */

undefined4 __thiscall
dice::ref2::geom::PortalMesh::getPortalVertexCount(PortalMesh *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x7c) + param_1 * 0xc + 4);
}


