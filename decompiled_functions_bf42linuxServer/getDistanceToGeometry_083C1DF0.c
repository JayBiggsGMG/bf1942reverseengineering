// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083C1DF0


/* dice::ref2::geom::TreeMesh::getDistanceToGeometry(bool, dice::ref2::Mat4 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&, float&, float&,
   int*) const */

undefined1 __thiscall
dice::ref2::geom::TreeMesh::getDistanceToGeometry
          (TreeMesh *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
          Vec3 *param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(*(int *)(this + 0x18) + 0x150) * 4 +
                  *(int *)(*(int *)(this + 0x18) + 0x154));
  piVar1 = (int *)*piVar3;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))
                      (piVar1,param_1,this + 0xa0,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9,param_10,piVar3);
  }
  return uVar2;
}

