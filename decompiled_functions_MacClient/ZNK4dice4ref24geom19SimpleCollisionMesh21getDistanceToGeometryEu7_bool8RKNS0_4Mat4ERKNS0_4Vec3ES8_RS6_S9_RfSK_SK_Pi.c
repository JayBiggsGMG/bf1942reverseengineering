/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom19SimpleCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 002f6cdc
 * Naming: semantic
 */


longlong __ZNK4dice4ref24geom19SimpleCollisionMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
                   (int param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
                   float *param_6,float *param_7)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  longlong lVar14;
  char cVar15;
  ulonglong uVar16;
  float fVar17;
  undefined4 *puVar18;
  double dVar19;
  undefined4 *in_stack_00000038;
  float *in_stack_0000003c;
  float *in_stack_00000040;
  float local_1c0;
  undefined4 local_1bc;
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
  float local_110;
  float local_10c;
  float local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_a0;
  BaseMatrix4<float> aBStack_98 [152];
  
  local_100 = *(undefined8 *)param_3;
  local_f8 = *(undefined8 *)(param_3 + 2);
  local_f0 = *(undefined8 *)(param_3 + 4);
  local_e8 = *(undefined8 *)(param_3 + 6);
  local_e0 = *(undefined8 *)(param_3 + 8);
  local_d8 = *(undefined8 *)(param_3 + 10);
  local_d0 = *(undefined8 *)(param_3 + 0xc);
  local_c8 = *(undefined8 *)(param_3 + 0xe);
  dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_98,(BaseMatrix4 *)&local_100);
  dice::ref2::BaseMatrix4<float>::setInverse
            ((BaseMatrix4<float> *)&local_100,(BaseMatrix4 *)aBStack_98);
  local_19c = param_4[1] - param_3[0xd];
  fVar17 = param_5[1];
  local_1a0 = *param_4 - param_3[0xc];
  local_198 = param_4[2] - param_3[0xe];
  fVar1 = *param_5;
  fVar2 = param_5[2];
  local_1ac = local_e0._0_4_ * fVar2 + local_100._0_4_ * fVar1 + local_f0._0_4_ * fVar17;
  local_1b8 = local_e0._0_4_ * local_198 + local_100._0_4_ * local_1a0 + local_f0._0_4_ * local_19c;
  local_1a8 = local_e0._4_4_ * fVar2 + local_100._4_4_ * fVar1 + local_f0._4_4_ * fVar17;
  local_1a4 = local_d8._0_4_ * fVar2 + local_f8._0_4_ * fVar1 + local_e8._0_4_ * fVar17;
  local_1b4 = local_e0._4_4_ * local_198 + local_100._4_4_ * local_1a0 + local_f0._4_4_ * local_19c;
  local_1b0 = local_d8._0_4_ * local_198 + local_f8._0_4_ * local_1a0 + local_e8._0_4_ * local_19c;
  local_14c = local_1a0;
  local_148 = local_19c;
  local_144 = local_198;
  if (dice::ref2::geom::g_scaled != '\0') {
    dice::ref2::componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_140,&local_1b8,&dice::ref2::geom::g_scale);
    local_1b8 = local_140;
    local_1b4 = local_13c;
    local_1b0 = local_138;
    dice::ref2::componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_134,&local_1ac,&dice::ref2::geom::g_scale);
    local_1ac = local_134;
    local_1a8 = local_130;
    local_1a4 = local_12c;
  }
  local_17c = -999999.0;
  local_194 = local_1b8 + local_1ac;
  local_190 = local_1b4 + local_1a8;
  local_188 = 999999.0;
  local_18c = local_1b0 + local_1a4;
  local_184 = 999999.0;
  local_180 = 999999.0;
  local_178 = -999999.0;
  local_b4 = -999999.0;
  local_174 = -999999.0;
  local_c0 = 999999.0;
  local_bc = 999999.0;
  local_b8 = 999999.0;
  local_b0 = -999999.0;
  local_ac = -999999.0;
  if (-999999.0 < local_1b8) {
    local_b4 = local_1b8;
  }
  if (local_1b8 < 999999.0) {
    local_c0 = local_1b8;
  }
  if (-999999.0 < local_1b4) {
    local_b0 = local_1b4;
  }
  if (local_1b4 < 999999.0) {
    local_bc = local_1b4;
  }
  if (-999999.0 < local_1b0) {
    local_ac = local_1b0;
  }
  if (local_1b0 < 999999.0) {
    local_b8 = local_1b0;
  }
  if (local_b4 < local_194) {
    local_b4 = local_194;
  }
  if (local_194 < local_c0) {
    local_c0 = local_194;
  }
  if (local_b0 < local_190) {
    local_b0 = local_190;
  }
  if (local_190 < local_bc) {
    local_bc = local_190;
  }
  if (local_ac < local_18c) {
    local_ac = local_18c;
  }
  if (local_18c < local_b8) {
    local_b8 = local_18c;
  }
  local_a0 = 1;
  if (((((local_b4 < *(float *)(param_1 + 0x10)) || (local_b0 < *(float *)(param_1 + 0x14))) ||
       (local_ac < *(float *)(param_1 + 0x18))) ||
      ((*(float *)(param_1 + 0x1c) < local_c0 || (*(float *)(param_1 + 0x20) < local_bc)))) ||
     (*(float *)(param_1 + 0x24) < local_b8)) {
    lVar14 = 0;
  }
  else {
    local_128 = local_194;
    local_124 = local_190;
    local_120 = local_18c;
    if (DAT_009c39b0 == '\0') {
      DAT_009c3998 = (undefined4 *)0x0;
      DAT_009c399c = 0;
      DAT_009c39a0 = 0;
      ___register_global_object
                (&DAT_009c3998,
                 std::
                 vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
                 ::~vector,&DAT_009c39a4);
      DAT_009c39b0 = '\x01';
    }
    if (DAT_009c399c != 0) {
      DAT_009c399c = 0;
    }
    __ZNK4dice4ref24geom3Bsp17getCollidingFacesERSt6vectorIPKNS1_7BspNode4FaceESaIS7_EERKNS0_4Vec3ESN_
              (param_1 + 0x4c,&DAT_009c3998,&local_1b8,&local_194);
    dVar19 = 0.0;
    local_170 = 0.0;
    local_16c = 0.0;
    fVar17 = 0.0;
    lVar14 = 0;
    local_168 = 0.0;
    local_164 = 0.0;
    local_160 = 0.0;
    local_15c = 0.0;
    *in_stack_0000003c = 1e+09;
    for (puVar18 = DAT_009c3998; puVar18 != DAT_009c3998 + DAT_009c399c; puVar18 = puVar18 + 1) {
      pfVar13 = (float *)*puVar18;
      if (((in_stack_00000040 == (float *)0x0) || (*in_stack_00000040 != 0.0)) ||
         (pfVar13[7] != 1.26117e-43)) {
        uVar16 = (ulonglong)*(uint *)(param_1 + 0x34);
        local_158 = (float)dVar19;
        local_154 = (float)dVar19;
        local_150 = (float)dVar19;
        cVar15 = dice::ref2::geom::checkFaceAndEdgeCollision
                           (uVar16 + ((ulonglong)(uint)pfVar13[4] & 0xfffffff) * 0x10,
                            uVar16 + ((ulonglong)(uint)pfVar13[5] & 0xfffffff) * 0x10,
                            uVar16 + ((ulonglong)(uint)pfVar13[6] & 0xfffffff) * 0x10,pfVar13,
                            &local_1b8,&local_194,&local_158,&local_1bc);
        if ((cVar15 != '\0') && (lVar14 = 1, local_1c0 < *in_stack_0000003c)) {
          *in_stack_0000003c = local_1c0;
          *in_stack_00000038 = local_1bc;
          local_170 = local_158;
          local_16c = local_154;
          local_168 = local_150;
          local_164 = *pfVar13;
          local_160 = pfVar13[1];
          local_15c = pfVar13[2];
          fVar17 = pfVar13[7];
        }
      }
    }
    if (lVar14 != 0) {
      if (dice::ref2::geom::g_scaled != '\0') {
        dice::ref2::componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_11c,&local_170,&dice::ref2::geom::g_scale);
        local_170 = local_11c;
        local_16c = local_118;
        local_168 = local_114;
        dice::ref2::componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_110,&local_164,&dice::ref2::geom::g_scale);
        local_164 = local_110;
        local_160 = local_10c;
        local_15c = local_108;
      }
      fVar1 = param_3[4];
      fVar2 = param_3[5];
      fVar3 = *param_3;
      fVar4 = param_3[6];
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fVar7 = param_3[8];
      fVar8 = param_3[9];
      fVar9 = param_3[10];
      *param_6 = fVar7 * local_15c + fVar3 * local_164 + fVar1 * local_160;
      fVar10 = param_3[0xc];
      param_6[1] = fVar8 * local_15c + fVar5 * local_164 + fVar2 * local_160;
      fVar11 = param_3[0xd];
      param_6[2] = fVar9 * local_15c + fVar6 * local_164 + fVar4 * local_160;
      fVar12 = param_3[0xe];
      *param_7 = fVar7 * local_168 + fVar3 * local_170 + fVar1 * local_16c + fVar10;
      param_7[1] = fVar8 * local_168 + fVar5 * local_170 + fVar2 * local_16c + fVar11;
      param_7[2] = fVar9 * local_168 + fVar6 * local_170 + fVar4 * local_16c + fVar12;
      if (in_stack_00000040 != (float *)0x0) {
        *in_stack_00000040 = fVar17;
      }
    }
  }
  return lVar14;
}


