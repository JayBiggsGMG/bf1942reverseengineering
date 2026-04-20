// Original: addPolygon
// Cleaned: addPolygon
// Address: 0x083CCD50


/* dice::ref2::geom::PortalMesh::addPolygon(std::vector<unsigned int, std::allocator<unsigned int> >
   const&) */

void __thiscall dice::ref2::geom::PortalMesh::addPolygon(PortalMesh *this,vector *param_1)

{
  Creator::addFace(*(Creator **)(this + 0x10),param_1);
  return;
}

