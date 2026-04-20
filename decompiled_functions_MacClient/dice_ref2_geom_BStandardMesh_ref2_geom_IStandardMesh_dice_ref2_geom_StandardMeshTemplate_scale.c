/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::scale
 * Entry: 008701ec
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&)
    */

undefined4 * __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::scale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this,Mat4 *param_1,Vec3 *param_2)

{
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  BaseMatrix4<float> aBStack_50 [80];
  
  local_90 = *(undefined8 *)param_1;
  local_88 = *(undefined8 *)(param_1 + 8);
  local_80 = *(undefined8 *)(param_1 + 0x10);
  local_78 = *(undefined8 *)(param_1 + 0x18);
  local_70 = *(undefined8 *)(param_1 + 0x20);
  local_68 = *(undefined8 *)(param_1 + 0x28);
  local_60 = 0;
  local_58 = *(ulonglong *)(param_1 + 0x38) & 0xffffffff;
  if (__ZGV__ZZN4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20StandardMeshTemplateEE5scaleERKNS0_4Mat4ERKNS0_4Vec3EE6result
      == '\0') {
    __ZGV__ZZN4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20StandardMeshTemplateEE5scaleERKNS0_4Mat4ERKNS0_4Vec3EE6result
         = '\x01';
  }
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = *(float *)param_2 * 1.0;
  DAT_00979de8 = *(float *)param_2 * 0.0;
  DAT_00979ddc = *(float *)(param_2 + 4) * 0.0;
  DAT_00979dec = *(float *)(param_2 + 4) * 1.0;
  DAT_00979de0 = *(float *)(param_2 + 8) * 0.0;
  DAT_00979e00 = *(float *)(param_2 + 8) * 1.0;
  DAT_00979de4 = 0.0;
  DAT_00979df4 = 0.0;
  DAT_00979e04 = 0.0;
  DAT_00979e14 = 1.0;
  DAT_00979df0 = DAT_00979de0;
  DAT_00979df8 = DAT_00979de8;
  DAT_00979dfc = DAT_00979ddc;
  DAT_00979e08 = DAT_00979de8;
  DAT_00979e0c = DAT_00979ddc;
  DAT_00979e10 = DAT_00979de0;
  BaseMatrix4<float>::BaseMatrix4
            (aBStack_50,
             (BaseMatrix4 *)&scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result);
  BaseMatrix4<float>::mult
            ((BaseMatrix4<float> *)&scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result,
             (BaseMatrix4 *)aBStack_50,(BaseMatrix4 *)&local_90);
  DAT_00979e08 = (float)*(undefined4 *)(param_1 + 0x30);
  DAT_00979e0c = (float)*(undefined4 *)(param_1 + 0x34);
  DAT_00979e10 = (float)*(undefined4 *)(param_1 + 0x38);
  return &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
}


