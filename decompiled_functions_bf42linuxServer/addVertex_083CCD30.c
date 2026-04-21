// Original: addVertex
// Cleaned: addVertex
// Address: 0x083CCD30


/* dice::ref2::geom::PortalMesh::addVertex(dice::ref2::Vec3 const&) */

void dice::ref2::geom::PortalMesh::addVertex(Vec3 *param_1)

{
  Creator::addVertex(*(Vec3 **)(param_1 + 0x10));
  return;
}

