// Original: getFirstPortalIntersection
// Cleaned: getFirstPortalIntersection
// Address: 0x083BC570


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getFirstPortalIntersection(unsigned int&,
   dice::ref2::Vec3&, dice::ref2::Vec3&, float&, dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, bool) const */

undefined1 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getFirstPortalIntersection
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this,uint *param_1,Vec3 *param_2,Vec3 *param_3,float *param_4,Mat4 *param_5,
          Vec3 *param_6,Vec3 *param_7,bool param_8)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(*(int *)(this + 0x24) + 0x110) + 0xc))
                    (*(int **)(*(int *)(this + 0x24) + 0x110),param_1,param_2,param_3,param_4,
                     param_5,param_6,param_7,param_8);
  return uVar1;
}

