/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::scale
 * Entry: 003319d4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::scale(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&) */

undefined4 * __thiscall
dice::ref2::geom::TreeMesh::scale(TreeMesh *this,Mat4 *param_1,Vec3 *param_2)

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
  if (DAT_009c7298 == '\0') {
    DAT_009c7298 = '\x01';
  }
  DAT_009c7258 = *(float *)param_2 * 1.0;
  DAT_009c7268 = *(float *)param_2 * 0.0;
  DAT_009c725c = *(float *)(param_2 + 4) * 0.0;
  DAT_009c726c = *(float *)(param_2 + 4) * 1.0;
  DAT_009c7260 = *(float *)(param_2 + 8) * 0.0;
  DAT_009c7280 = *(float *)(param_2 + 8) * 1.0;
  DAT_009c7264 = 0.0;
  DAT_009c7274 = 0.0;
  DAT_009c7284 = 0.0;
  DAT_009c7294 = 1.0;
  DAT_009c7270 = DAT_009c7260;
  DAT_009c7278 = DAT_009c7268;
  DAT_009c727c = DAT_009c725c;
  DAT_009c7288 = DAT_009c7268;
  DAT_009c728c = DAT_009c725c;
  DAT_009c7290 = DAT_009c7260;
  BaseMatrix4<float>::BaseMatrix4(aBStack_50,(BaseMatrix4 *)&DAT_009c7258);
  BaseMatrix4<float>::mult
            ((BaseMatrix4<float> *)&DAT_009c7258,(BaseMatrix4 *)aBStack_50,(BaseMatrix4 *)&local_90)
  ;
  DAT_009c7288 = (float)*(undefined4 *)(param_1 + 0x30);
  DAT_009c728c = (float)*(undefined4 *)(param_1 + 0x34);
  DAT_009c7290 = (float)*(undefined4 *)(param_1 + 0x38);
  return &DAT_009c7258;
}


