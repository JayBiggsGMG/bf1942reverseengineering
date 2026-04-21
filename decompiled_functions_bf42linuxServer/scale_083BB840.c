// Original: scale
// Cleaned: scale
// Address: 0x083BB840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&)
    */

undefined4 * __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::scale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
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
  DAT_08774604 = 0.0;
  _DAT_08774608 = 0.0;
  _DAT_0877460c = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774610,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774620,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08774630,0.0,0.0,0.0,1.0);
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result =
       *(float *)param_2 * scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
  _DAT_08774610 = *(float *)param_2 * _DAT_08774610;
  _DAT_08774620 = *(float *)param_2 * _DAT_08774620;
  _DAT_08774630 = *(float *)param_2 * _DAT_08774630;
  DAT_08774604 = *(float *)(param_2 + 4) * DAT_08774604;
  _DAT_08774614 = *(float *)(param_2 + 4) * _DAT_08774614;
  _DAT_08774624 = *(float *)(param_2 + 4) * _DAT_08774624;
  _DAT_08774634 = *(float *)(param_2 + 4) * _DAT_08774634;
  _DAT_08774608 = *(float *)(param_2 + 8) * _DAT_08774608;
  _DAT_08774618 = *(float *)(param_2 + 8) * _DAT_08774618;
  _DAT_08774628 = *(float *)(param_2 + 8) * _DAT_08774628;
  _DAT_08774638 = *(float *)(param_2 + 8) * _DAT_08774638;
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
  _DAT_08774630 = (float)*(undefined4 *)(param_1 + 0x30);
  _DAT_08774634 = (float)*(undefined4 *)(param_1 + 0x34);
  _DAT_08774638 = (float)*(undefined4 *)(param_1 + 0x38);
  return &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
}

