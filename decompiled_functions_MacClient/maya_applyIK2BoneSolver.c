/*
 * Program: Battlefield 1942
 * Function: maya::applyIK2BoneSolver
 * Entry: 003bd5ec
 * Naming: semantic
 */


/* maya::applyIK2BoneSolver(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Mat4&, dice::ref2::Mat4&)
    */

void maya::applyIK2BoneSolver
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Mat4 *param_6,
               Mat4 *param_7)

{
  int iVar1;
  longlong lVar2;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138 [16];
  double local_b8 [23];
  
  local_1c0 = (double)*(float *)(param_2 + 8);
  local_1c8 = (double)*(float *)(param_2 + 4);
  local_1d0 = (double)*(float *)param_2;
  local_1a0 = (double)*(float *)(param_3 + 8);
  local_1a8 = (double)*(float *)(param_3 + 4);
  local_1b0 = (double)*(float *)param_3;
  local_180 = (double)*(float *)(param_4 + 8);
  local_188 = (double)*(float *)(param_4 + 4);
  local_190 = (double)*(float *)param_4;
  local_160 = (double)*(float *)(param_5 + 8);
  local_168 = (double)*(float *)(param_5 + 4);
  local_170 = (double)*(float *)param_5;
  local_140 = (double)*(float *)(param_1 + 8);
  local_148 = (double)*(float *)(param_1 + 4);
  local_150 = (double)*(float *)param_1;
  local_210 = 0.0;
  local_208 = 0.0;
  local_200 = 0.0;
  local_1f8 = 1.0;
  local_1f0 = 0.0;
  local_1e8 = 0.0;
  local_1e0 = 0.0;
  local_1d8 = 1.0;
  local_1b8 = 1.0;
  local_198 = 1.0;
  local_178 = 1.0;
  local_158 = 1.0;
  solveIK((AwPoint *)&local_1d0,(AwPoint *)&local_1b0,(AwPoint *)&local_190,(AwPoint *)&local_170,
          (AwVector *)&local_150,0.0,(AwQuaternion *)param_6,(AwQuaternion *)param_7);
  local_138[0xe] = 0.0;
  local_138[0xd] = 0.0;
  local_138[0xc] = 0.0;
  local_138[0xb] = 0.0;
  local_138[9] = 0.0;
  local_138[8] = 0.0;
  local_138[7] = 0.0;
  local_138[6] = 0.0;
  local_138[4] = 0.0;
  local_138[3] = 0.0;
  local_138[2] = 0.0;
  local_138[1] = 0.0;
  local_138[0xf] = 1.0;
  local_138[10] = 1.0;
  local_138[5] = 1.0;
  local_138[0] = 1.0;
  AwQuaternion::convertToMatrix((AwQuaternion *)&local_210,(AwMatrix *)local_138);
  local_b8[0xe] = 0.0;
  local_b8[0xd] = 0.0;
  local_b8[0xc] = 0.0;
  local_b8[0xb] = 0.0;
  local_b8[9] = 0.0;
  local_b8[8] = 0.0;
  local_b8[7] = 0.0;
  local_b8[6] = 0.0;
  local_b8[4] = 0.0;
  local_b8[3] = 0.0;
  local_b8[2] = 0.0;
  local_b8[1] = 0.0;
  local_b8[0xf] = 1.0;
  local_b8[10] = 1.0;
  local_b8[5] = 1.0;
  local_b8[0] = 1.0;
  AwQuaternion::convertToMatrix((AwQuaternion *)&local_1f0,(AwMatrix *)local_b8);
  lVar2 = 2;
  iVar1 = 0;
  do {
    *(float *)param_6 = (float)*(double *)((int)local_138 + iVar1);
    *(float *)param_7 = (float)*(double *)((int)local_b8 + iVar1);
    *(float *)(param_6 + 4) = (float)*(double *)((int)local_138 + iVar1 + 8);
    *(float *)(param_7 + 4) = (float)*(double *)((int)local_b8 + iVar1 + 8);
    *(float *)(param_6 + 8) = (float)*(double *)((int)local_138 + iVar1 + 0x10);
    *(float *)(param_7 + 8) = (float)*(double *)((int)local_b8 + iVar1 + 0x10);
    *(float *)(param_6 + 0xc) = (float)*(double *)((int)local_138 + iVar1 + 0x18);
    *(float *)(param_7 + 0xc) = (float)*(double *)((int)local_b8 + iVar1 + 0x18);
    *(float *)(param_6 + 0x10) = (float)*(double *)((int)local_138 + iVar1 + 0x20);
    *(float *)(param_7 + 0x10) = (float)*(double *)((int)local_b8 + iVar1 + 0x20);
    *(float *)(param_6 + 0x14) = (float)*(double *)((int)local_138 + iVar1 + 0x28);
    *(float *)(param_7 + 0x14) = (float)*(double *)((int)local_b8 + iVar1 + 0x28);
    *(float *)(param_6 + 0x18) = (float)*(double *)((int)local_138 + iVar1 + 0x30);
    *(float *)(param_7 + 0x18) = (float)*(double *)((int)local_b8 + iVar1 + 0x30);
    *(float *)(param_6 + 0x1c) = (float)*(double *)((int)local_138 + iVar1 + 0x38);
    param_6 = param_6 + 0x20;
    *(float *)(param_7 + 0x1c) = (float)*(double *)((int)local_b8 + iVar1 + 0x38);
    param_7 = param_7 + 0x20;
    lVar2 = lVar2 + -1;
    iVar1 = iVar1 + 0x40;
  } while (lVar2 != 0);
  return;
}


