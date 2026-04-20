/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom10PortalMesh26getFirstPortalIntersectionERjRNS0_4Vec3ES5_RfRKNS0_4Mat4ERKS4_SL_u7__bool8
 * Entry: 002f6064
 * Naming: semantic
 */


void __ZNK4dice4ref24geom10PortalMesh26getFirstPortalIntersectionERjRNS0_4Vec3ES5_RfRKNS0_4Mat4ERKS4_SL_u7__bool8
               (undefined8 param_1,float *param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  int iVar14;
  longlong lVar12;
  ulonglong uVar13;
  char cVar15;
  float fVar16;
  int *piVar17;
  bool bVar18;
  double dVar19;
  char in_stack_0000003b;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b0;
  BaseMatrix4<float> aBStack_a8 [168];
  
  iVar14 = FUN_007a44cc();
  if (in_stack_0000003b == '\0') {
    local_1b8 = *param_8;
    local_1b4 = param_8[1];
    local_1b0 = param_8[2];
    local_1ac = *param_7;
    local_1a8 = param_7[1];
    local_1a4 = param_7[2];
  }
  else {
    local_1b8 = *param_7;
    local_1b4 = param_7[1];
    local_1b0 = param_7[2];
    local_1ac = *param_8;
    local_1a8 = param_8[1];
    local_1a4 = param_8[2];
  }
  local_1a0 = local_1ac - local_1b8;
  local_19c = local_1a8 - local_1b4;
  local_198 = local_1a4 - local_1b0;
  local_110 = *(undefined8 *)param_6;
  local_108 = *(undefined8 *)(param_6 + 2);
  local_100 = *(undefined8 *)(param_6 + 4);
  local_f8 = *(undefined8 *)(param_6 + 6);
  local_f0 = *(undefined8 *)(param_6 + 8);
  local_e8 = *(undefined8 *)(param_6 + 10);
  local_e0 = *(undefined8 *)(param_6 + 0xc);
  local_d8 = *(undefined8 *)(param_6 + 0xe);
  local_134 = local_1a0;
  local_130 = local_19c;
  local_12c = local_198;
  dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)&local_110);
  dice::ref2::BaseMatrix4<float>::setInverse
            ((BaseMatrix4<float> *)&local_110,(BaseMatrix4 *)aBStack_a8);
  local_184 = local_1b4 - param_6[0xd];
  local_188 = local_1b8 - param_6[0xc];
  local_180 = local_1b0 - param_6[0xe];
  local_170 = 999999.0;
  local_16c = 999999.0;
  local_168 = 999999.0;
  local_164 = -999999.0;
  local_160 = -999999.0;
  local_c4 = -999999.0;
  local_15c = -999999.0;
  local_194 = local_f0._0_4_ * local_180 + local_110._0_4_ * local_188 + local_100._0_4_ * local_184
  ;
  local_18c = local_e8._0_4_ * local_180 + local_108._0_4_ * local_188 + local_f8._0_4_ * local_184;
  local_17c = local_194 +
              local_f0._0_4_ * local_198 + local_110._0_4_ * local_1a0 + local_100._0_4_ * local_19c
  ;
  local_190 = local_f0._4_4_ * local_180 + local_110._4_4_ * local_188 + local_100._4_4_ * local_184
  ;
  local_174 = local_18c +
              local_e8._0_4_ * local_198 + local_108._0_4_ * local_1a0 + local_f8._0_4_ * local_19c;
  local_178 = local_190 +
              local_f0._4_4_ * local_198 + local_110._4_4_ * local_1a0 + local_100._4_4_ * local_19c
  ;
  local_d0 = 999999.0;
  local_cc = 999999.0;
  local_c8 = 999999.0;
  local_c0 = -999999.0;
  local_bc = -999999.0;
  if (-999999.0 < local_194) {
    local_c4 = local_194;
  }
  if (local_194 < 999999.0) {
    local_d0 = local_194;
  }
  if (-999999.0 < local_190) {
    local_c0 = local_190;
  }
  if (local_190 < 999999.0) {
    local_cc = local_190;
  }
  if (-999999.0 < local_18c) {
    local_bc = local_18c;
  }
  if (local_18c < 999999.0) {
    local_c8 = local_18c;
  }
  if (local_c4 < local_17c) {
    local_c4 = local_17c;
  }
  if (local_17c < local_d0) {
    local_d0 = local_17c;
  }
  if (local_c0 < local_178) {
    local_c0 = local_178;
  }
  if (local_178 < local_cc) {
    local_cc = local_178;
  }
  if (local_bc < local_174) {
    local_bc = local_174;
  }
  if (local_174 < local_c8) {
    local_c8 = local_174;
  }
  local_b0 = 1;
  local_128 = local_188;
  local_124 = local_184;
  local_120 = local_180;
  local_11c = local_17c;
  local_118 = local_178;
  local_114 = local_174;
  if ((((local_c4 < *(float *)(iVar14 + 0x58)) || (local_c0 < *(float *)(iVar14 + 0x5c))) ||
      (local_bc < *(float *)(iVar14 + 0x60))) ||
     (((*(float *)(iVar14 + 100) < local_d0 || (*(float *)(iVar14 + 0x68) < local_cc)) ||
      (*(float *)(iVar14 + 0x6c) < local_c8)))) {
    lVar12 = 0;
  }
  else {
    if (DAT_009c3970 == '\0') {
      DAT_009c3958 = (int *)0x0;
      DAT_009c395c = 0;
      DAT_009c3960 = 0;
      ___register_global_object
                (&DAT_009c3958,
                 std::
                 vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
                 ::~vector,&DAT_009c3964);
      DAT_009c3970 = '\x01';
    }
    if (DAT_009c395c != 0) {
      DAT_009c395c = 0;
    }
    __ZNK4dice4ref24geom3Bsp17getCollidingFacesERSt6vectorIPKNS1_7BspNode4FaceESaIS7_EERKNS0_4Vec3ESN_
              (iVar14 + 0x14,&DAT_009c3958,&local_194,&local_17c);
    fVar16 = 0.0;
    local_158 = 0.0;
    lVar12 = 0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    if (in_stack_0000003b == '\0') {
      fVar1 = -3.4028235e+38;
    }
    else {
      fVar1 = 3.4028235e+38;
    }
    *param_5 = fVar1;
    iVar14 = *(int *)(iVar14 + 0x7c);
    dVar19 = 0.0;
    for (piVar17 = DAT_009c3958; piVar17 != DAT_009c3958 + DAT_009c395c; piVar17 = piVar17 + 1) {
      pfVar10 = (float *)*piVar17;
      fVar16 = pfVar10[7];
      uVar13 = (ulonglong)*(uint *)(iVar14 + (int)fVar16 * 0xc);
      local_140 = (float)dVar19;
      local_13c = (float)dVar19;
      local_138 = (float)dVar19;
      cVar15 = dice::ref2::geom::checkFaceAndEdgeCollision
                         (uVar13,uVar13 + ((ulonglong)(uint)pfVar10[5] - (ulonglong)(uint)pfVar10[4]
                                          ) * 0xc,
                          uVar13 + ((ulonglong)(uint)pfVar10[6] - (ulonglong)(uint)pfVar10[4]) * 0xc
                          ,pfVar10,&local_194,&local_17c,&local_140,&local_1bc);
      if (cVar15 != '\0') {
        lVar12 = 1;
        if (in_stack_0000003b == '\0') {
          bVar18 = *param_5 < local_1bc;
        }
        else {
          bVar18 = local_1bc < *param_5;
        }
        if (bVar18) {
          *param_5 = local_1bc;
          local_14c = *pfVar10;
          local_148 = pfVar10[1];
          local_144 = pfVar10[2];
          local_158 = local_140;
          fVar16 = pfVar10[7];
          local_154 = local_13c;
          local_150 = local_138;
        }
      }
    }
    if (lVar12 != 0) {
      fVar1 = param_6[4];
      fVar2 = param_6[5];
      fVar3 = *param_6;
      fVar4 = param_6[6];
      fVar5 = param_6[1];
      fVar6 = param_6[2];
      fVar7 = param_6[8];
      fVar8 = param_6[9];
      fVar9 = param_6[10];
      *param_3 = fVar7 * local_144 + fVar3 * local_14c + fVar1 * local_148;
      fVar11 = fVar7 * local_150 + fVar3 * local_158 + fVar1 * local_154;
      param_3[1] = fVar8 * local_144 + fVar5 * local_14c + fVar2 * local_148;
      fVar1 = param_6[0xc];
      param_3[2] = fVar9 * local_144 + fVar6 * local_14c + fVar4 * local_148;
      fVar3 = param_6[0xd];
      *param_4 = fVar11;
      fVar7 = param_6[0xe];
      *param_4 = fVar11 + fVar1;
      param_4[1] = fVar8 * local_150 + fVar5 * local_158 + fVar2 * local_154 + fVar3;
      param_4[2] = fVar9 * local_150 + fVar6 * local_158 + fVar4 * local_154 + fVar7;
      *param_2 = fVar16;
    }
  }
  FUN_007a4518(lVar12);
  return;
}


