// Original: scale
// Cleaned: scale
// Address: 0x083C2720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&) */

undefined4 * dice::ref2::geom::TreeMesh::scale(Mat4 *param_1,Vec3 *param_2)

{
  int iVar1;
  Vec3 *pVVar2;
  float *pfVar3;
  float *pfVar4;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pVVar2 = param_2;
  pfVar3 = local_5c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *(float *)pVVar2;
    pVVar2 = pVVar2 + 4;
    pfVar3 = pfVar3 + 1;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result == '\0') {
    scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = '\x01';
  }
  DAT_087512e4 = 0.0;
  _DAT_087512e8 = 0.0;
  _DAT_087512ec = 0;
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = 1.0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_087512f0,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751300,0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&DAT_08751310,0.0,0.0,0.0,1.0);
  pfVar3 = &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
  pfVar4 = local_9c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result =
       local_9c[2] * local_3c + local_9c[0] * local_5c[0] + local_9c[1] * local_4c;
  _DAT_087512f0 = local_84 * local_3c + local_88 * local_4c + local_8c * local_5c[0];
  _DAT_08751300 = local_74 * local_3c + local_7c * local_5c[0] + local_78 * local_4c;
  DAT_087512e4 = local_9c[2] * local_38 + local_9c[1] * local_48 + local_9c[0] * local_5c[1];
  _DAT_087512f4 = local_84 * local_38 + local_8c * local_5c[1] + local_88 * local_48;
  _DAT_08751304 = local_7c * local_5c[1] + local_78 * local_48 + local_74 * local_38;
  _DAT_087512e8 = local_9c[0] * local_5c[2] + local_9c[1] * local_44 + local_9c[2] * local_34;
  _DAT_087512f8 = local_84 * local_34 + local_88 * local_44 + local_8c * local_5c[2];
  _DAT_08751308 = local_74 * local_34 + local_7c * local_5c[2] + local_78 * local_44;
  _DAT_087512ec = 0;
  _DAT_087512fc = 0;
  _DAT_0875130c = 0;
  _DAT_0875131c = 0x3f800000;
  _DAT_08751310 = *(undefined4 *)(param_2 + 0x30);
  _DAT_08751314 = *(undefined4 *)(param_2 + 0x34);
  _DAT_08751318 = *(undefined4 *)(param_2 + 0x38);
  return &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
}

