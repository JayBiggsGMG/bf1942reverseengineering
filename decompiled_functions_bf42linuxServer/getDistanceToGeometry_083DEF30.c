// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083DEF30


/* non-virtual thunk to dice::ref2::geom::PatchTerrain::getDistanceToGeometry(bool, dice::ref2::Mat4
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&,
   float&, float&, float&, int*) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getDistanceToGeometry
          (PatchTerrain *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
          Vec3 *param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  undefined3 in_stack_00000009;
  
  this._0_1_ = (bool)((char)this + -8);
  getDistanceToGeometry
            (this._0_1_,_param_1,(Vec3 *)param_2,param_3,param_4,param_5,(float *)param_6,param_7,
             param_8,(int *)param_9);
  return;
}

