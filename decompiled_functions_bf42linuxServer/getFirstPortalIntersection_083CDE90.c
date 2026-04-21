// Original: getFirstPortalIntersection
// Cleaned: getFirstPortalIntersection
// Address: 0x083CDE90


/* non-virtual thunk to dice::ref2::geom::PortalMesh::getFirstPortalIntersection(unsigned int&,
   dice::ref2::Vec3&, dice::ref2::Vec3&, float&, dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, bool) const */

void __thiscall
dice::ref2::geom::PortalMesh::getFirstPortalIntersection
          (PortalMesh *this,uint *param_1,Vec3 *param_2,Vec3 *param_3,float *param_4,Mat4 *param_5,
          Vec3 *param_6,Vec3 *param_7,bool param_8)

{
  getFirstPortalIntersection
            (this + -4,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

