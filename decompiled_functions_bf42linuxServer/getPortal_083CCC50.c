// Original: getPortal
// Cleaned: getPortal
// Address: 0x083CCC50


/* dice::ref2::geom::PortalMesh::getPortal(unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) const */

void __thiscall
dice::ref2::geom::PortalMesh::getPortal(PortalMesh *this,uint param_1,vector *param_2)

{
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)param_2,
             (vector *)(param_1 * 0xc + *(int *)(this + 0x7c)));
  return;
}

