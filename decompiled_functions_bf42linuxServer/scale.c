// Original: scale
// Cleaned: scale
// Address: 0x083878C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&)
    */

undefined4 * __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::scale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,Mat4 *param_1,Vec3 *param_2)

{
  int iVar1;
  Mat4 *pMVar2;
  undefined4 *puVar3;
  BaseMatrix4 *pBVar4;
  BaseMatrix4 local_9c [64];
  BaseMatrix4 local_5c [48];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pMVar2 = param_1;
  pBVar4 = local_5c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pBVar4 = *(undefined4 *)pMVar2;
    pMVar2 = pMVar2 + 4;
    pBVar4 = pBVar4 + 4;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result == '\0') {
    scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = '\x01';
  }
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = 1.0;
  DAT_08774344 = 0.0;
  _DAT_08774348 = 0.0;
  _DAT_0877434c = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774350,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774360,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774370,0.0,0.0,0.0,1.0);
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result =
       *(float *)param_2 * scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
  _DAT_08774350 = *(float *)param_2 * _DAT_08774350;
  _DAT_08774360 = *(float *)param_2 * _DAT_08774360;
  _DAT_08774370 = *(float *)param_2 * _DAT_08774370;
  DAT_08774344 = *(float *)(param_2 + 4) * DAT_08774344;
  _DAT_08774354 = *(float *)(param_2 + 4) * _DAT_08774354;
  _DAT_08774364 = *(float *)(param_2 + 4) * _DAT_08774364;
  _DAT_08774374 = *(float *)(param_2 + 4) * _DAT_08774374;
  _DAT_08774348 = *(float *)(param_2 + 8) * _DAT_08774348;
  _DAT_08774358 = *(float *)(param_2 + 8) * _DAT_08774358;
  _DAT_08774368 = *(float *)(param_2 + 8) * _DAT_08774368;
  _DAT_08774378 = *(float *)(param_2 + 8) * _DAT_08774378;
  puVar3 = &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
  pBVar4 = local_9c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pBVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    pBVar4 = pBVar4 + 4;
  }
  BaseMatrix4<float>::mult
            ((BaseMatrix4<float> *)&scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result,
             local_9c,local_5c);
  _DAT_08774370 = (float)*(undefined4 *)(param_1 + 0x30);
  _DAT_08774374 = (float)*(undefined4 *)(param_1 + 0x34);
  _DAT_08774378 = (float)*(undefined4 *)(param_1 + 0x38);
  return &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
}

