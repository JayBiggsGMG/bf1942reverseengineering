/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::scale
 * Entry: 00861cfc
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&)
    */

undefined4 * __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::scale
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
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
  if (__ZGV__ZZN4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20AnimatedMeshTemplateEE5scaleERKNS0_4Mat4ERKNS0_4Vec3EE6result
      == '\0') {
    __ZGV__ZZN4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20AnimatedMeshTemplateEE5scaleERKNS0_4Mat4ERKNS0_4Vec3EE6result
         = '\x01';
  }
  scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result = *(float *)param_2 * 1.0;
  DAT_00979ae0 = *(float *)param_2 * 0.0;
  DAT_00979ad4 = *(float *)(param_2 + 4) * 0.0;
  DAT_00979ae4 = *(float *)(param_2 + 4) * 1.0;
  DAT_00979ad8 = *(float *)(param_2 + 8) * 0.0;
  DAT_00979af8 = *(float *)(param_2 + 8) * 1.0;
  DAT_00979adc = 0.0;
  DAT_00979aec = 0.0;
  DAT_00979afc = 0.0;
  DAT_00979b0c = 1.0;
  DAT_00979ae8 = DAT_00979ad8;
  DAT_00979af0 = DAT_00979ae0;
  DAT_00979af4 = DAT_00979ad4;
  DAT_00979b00 = DAT_00979ae0;
  DAT_00979b04 = DAT_00979ad4;
  DAT_00979b08 = DAT_00979ad8;
  BaseMatrix4<float>::BaseMatrix4
            (aBStack_50,
             (BaseMatrix4 *)&scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result);
  BaseMatrix4<float>::mult
            ((BaseMatrix4<float> *)&scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result,
             (BaseMatrix4 *)aBStack_50,(BaseMatrix4 *)&local_90);
  DAT_00979b00 = (float)*(undefined4 *)(param_1 + 0x30);
  DAT_00979b04 = (float)*(undefined4 *)(param_1 + 0x34);
  DAT_00979b08 = (float)*(undefined4 *)(param_1 + 0x38);
  return &scale(dice::ref2::Mat4_const&,dice::ref2::Vec3_const&)::result;
}


