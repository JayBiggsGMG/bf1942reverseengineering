// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083BC040


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined1 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getDistanceToGeometry
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Vec3 *param_6,
          float *param_7,float *param_8,float *param_9,int *param_10)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(this + 0x24);
  if (*(int *)(iVar1 + 0xf4) == *(int *)(iVar1 + 0xf8)) {
    uVar3 = 0;
  }
  else {
    piVar2 = *(int **)(*(int *)(iVar1 + 0xf4) + *(int *)(iVar1 + 0xe4) * 4);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      if (this[0xac] ==
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>)0x0
         ) {
        uVar3 = (**(code **)(*piVar2 + 0xc))
                          (piVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9,param_10,0);
      }
      else {
        g_scaled = 1;
        g_scale._0_4_ = *(undefined4 *)(this + 0x50);
        g_scale._4_4_ = *(undefined4 *)(this + 0x54);
        g_scale._8_4_ = *(undefined4 *)(this + 0x58);
        puVar4 = (undefined4 *)
                 (*(int *)(*(int *)(this + 0x24) + 0xe4) * 4 +
                 *(int *)(*(int *)(this + 0x24) + 0xf4));
        piVar2 = (int *)*puVar4;
        uVar3 = (**(code **)(*piVar2 + 0xc))
                          (piVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9,param_10,puVar4);
        g_scaled = 0;
      }
    }
  }
  return uVar3;
}

