/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryPlaneMoveToDirection::execute
 * Entry: 0063e034
 * Naming: semantic
 */


/* dice::bf::ai::EntryPlaneMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

void __thiscall
dice::bf::ai::EntryPlaneMoveToDirection::execute
          (undefined8 param_1_00,int param_1,undefined8 param_3_00,undefined1 *param_3,
          undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  float fVar8;
  char cVar13;
  ulonglong uVar9;
  undefined8 *puVar10;
  float *pfVar11;
  int *piVar12;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  double extraout_f1;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double in_f30;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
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
  undefined4 local_178;
  float local_174;
  undefined4 local_170;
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
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a8 [168];
  
  FUN_007a44b0();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar7 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar7) = 0x4f;
  *(char **)(&codeCheckpointsStr + iVar7) = "EntryPlaneMoveToDirection.cpp";
  local_184 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_158 = 0.0;
  local_1f0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  local_1cc = 0.0;
  local_1c8 = 0.0;
  local_1c4 = 0.0;
  local_1c0 = 0.0;
  local_1bc = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_194 = 0.0;
  local_190 = 0.0;
  local_18c = 0.0;
  local_188 = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  local_140 = 0.0;
  local_1b8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0.0;
  cVar13 = (**(code **)**(undefined4 **)(param_1 + 0x60))
                     (*(undefined4 **)(param_1 + 0x60),param_3_00);
  if (cVar13 == '\0') {
    *param_5 = 0;
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
  }
  piVar5 = (int *)param_3_00;
  if (((uint)((float *)piVar5[1])[0x38] & 1) == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)piVar5[1];
  }
  if ((*(uint *)(piVar5[1] + 0xe0) & 2) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = *(float *)(piVar5[1] + 4);
  }
  if ((*(uint *)(piVar5[1] + 0xe0) & 4) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(piVar5[1] + 8);
  }
  uVar9 = (**(code **)(*piVar5 + 0xd0))(param_3_00);
  if (((uVar9 & 0xffff) == 0) ||
     (puVar6 = (uint *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
    uVar9 = 0;
  }
  else {
    uVar9 = (ulonglong)*puVar6;
  }
  if (uVar9 == 0) {
    *param_5 = 1;
    *param_3 = 0;
  }
  else {
    piVar14 = (int *)uVar9;
    puVar10 = (undefined8 *)(**(code **)(*piVar14 + 0x28))(uVar9);
    uVar18 = *puVar10;
    local_118._4_4_ = (float)uVar18;
    uVar19 = puVar10[2];
    local_110._0_4_ = (float)((ulonglong)puVar10[1] >> 0x20);
    local_118._0_4_ = (float)((ulonglong)uVar18 >> 0x20);
    local_108._0_4_ = (float)((ulonglong)uVar19 >> 0x20);
    local_108._4_4_ = (float)uVar19;
    local_100._0_4_ = (float)((ulonglong)puVar10[3] >> 0x20);
    uVar21 = puVar10[4];
    local_190 = local_108._0_4_;
    local_f8._4_4_ = (float)uVar21;
    local_e8 = puVar10[6];
    local_e0 = puVar10[7];
    local_f0._0_4_ = (float)((ulonglong)puVar10[5] >> 0x20);
    local_f8._0_4_ = (float)((ulonglong)uVar21 >> 0x20);
    local_18c = local_108._4_4_;
    local_188 = local_100._0_4_;
    local_19c = local_118._0_4_;
    local_198 = local_118._4_4_;
    local_194 = local_110._0_4_;
    local_184 = local_f8._0_4_;
    local_180 = local_f8._4_4_;
    local_17c = local_f0._0_4_;
    local_118 = uVar18;
    local_110 = puVar10[1];
    local_108 = uVar19;
    local_100 = puVar10[3];
    local_f8 = uVar21;
    local_f0 = puVar10[5];
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,
                                  0);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,0
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,
                                  0);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,1
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,2
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,0
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,3
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,
                                  1);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,
                                  1);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,1
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,3
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,
                                  2);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,
                                  2);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,2
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,3
                                 );
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,
                                  3);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 (aBStack_a8,0);
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,
                                  3);
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 (aBStack_a8,1);
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,3
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 (aBStack_a8,2);
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,3
                                 );
    dVar22 = (double)*pfVar11;
    pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                 (aBStack_a8,3);
    *pfVar11 = (float)dVar22;
    pfVar11 = (float *)(**(code **)(*piVar14 + 0x1c))(uVar9);
    local_1a8 = *pfVar11;
    local_1a4 = pfVar11[1];
    local_1a0 = pfVar11[2];
    if (uVar9 == 0xffffffffffffffdc) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)piVar14[0xb];
    }
    (**(code **)(*piVar12 + 0x1c))();
    local_178 = *(undefined4 *)(param_1 + 0x24);
    local_174 = *(float *)(param_1 + 0x28);
    local_170 = *(undefined4 *)(param_1 + 0x2c);
    if (uVar9 == 0xffffffffffffffdc) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)piVar14[0xb];
    }
    pfVar11 = (float *)(**(code **)(*piVar12 + 0x14))();
    local_154 = *pfVar11;
    local_150 = pfVar11[1];
    local_14c = pfVar11[2];
    local_13c = local_154 * 10.0;
    local_138 = local_150 * 10.0;
    local_134 = local_14c * 10.0;
    local_130 = local_13c;
    local_12c = local_138;
    local_128 = local_134;
    dVar22 = (double)(**(code **)(*piVar14 + 0x24))(uVar9,&local_13c);
    *(float *)(param_1 + 0x1c) = (float)dVar22;
    dVar22 = (double)(*(float *)(param_1 + 0x20) - (float)dVar22);
    if (local_174 < (float)(dVar22 + (double)local_1a4)) {
      local_174 = (float)(dVar22 + (double)local_1a4);
    }
    ref2::pos3ToPos2XZ((Pos3 *)&local_1a8,(Pos2 *)&local_1e8);
    ref2::pos3ToPos2XZ((Pos3 *)&local_178,(Pos2 *)&local_1d0);
    ref2::vec3ToVec2XZ((Vec3 *)&local_184,(Vec2 *)&local_1e0);
    ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x30),(Vec2 *)&local_1c8);
    pfVar11 = (float *)ref2::getNormal((Vec2 *)&local_1e0,(Vec2 *)&local_1d8);
    dVar23 = (double)(*pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1]);
    dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar23);
      if (1.4210855e-14 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar23);
        *pfVar11 = *pfVar11 * (1.0 / (float)dVar20);
        pfVar11[1] = pfVar11[1] * (1.0 / (float)dVar20);
      }
      else {
        *pfVar11 = 0.0;
        pfVar11[1] = 0.0;
      }
    }
    pfVar11 = (float *)ref2::getNormal((Vec2 *)&local_1c8,(Vec2 *)&local_1c0);
    dVar23 = (double)(*pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1]);
    dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar23);
      if (1.4210855e-14 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar23);
        *pfVar11 = *pfVar11 * (1.0 / (float)dVar20);
        pfVar11[1] = pfVar11[1] * (1.0 / (float)dVar20);
      }
      else {
        *pfVar11 = 0.0;
        pfVar11[1] = 0.0;
      }
    }
    local_1ac = local_1cc + local_1bc * 80.0;
    local_1b4 = local_1ac - (local_1e4 + local_1d4 * 80.0);
    local_1b0 = local_1d0 + local_1c0 * 80.0;
    local_1b8 = local_1b0 - (local_1e8 + local_1d8 * 80.0);
    dVar20 = (double)_sqrt((double)(local_1b8 * local_1b8 + local_1b4 * local_1b4));
    dVar20 = (double)(float)dVar20;
    if (6.0 <= dVar20) {
      dVar15 = (double)_fabs((double)local_1b4);
      dVar23 = -1.0;
      dVar20 = (double)(float)((double)(float)dVar15 / dVar20);
      if ((-1.0 <= dVar20) && (dVar23 = dVar20, 1.0 < dVar20)) {
        dVar23 = 1.0;
      }
      dVar20 = 1.0;
      if ((dVar23 <= 1.0) && (dVar20 = dVar23, dVar23 < -1.0)) {
        dVar20 = -1.0;
      }
      dVar20 = (double)_acos(dVar20);
      dVar20 = (double)(float)dVar20;
      if (local_1b8 < 0.0) {
        dVar20 = (double)(float)(6.2831854820251465 - dVar20);
      }
      dVar15 = (double)local_1d4;
      dVar23 = -1.0;
      if ((-1.0 <= dVar15) && (dVar23 = dVar15, 1.0 < dVar15)) {
        dVar23 = 1.0;
      }
      dVar15 = 1.0;
      if ((dVar23 <= 1.0) && (dVar15 = dVar23, dVar23 < -1.0)) {
        dVar15 = -1.0;
      }
      dVar23 = (double)_acos(dVar15);
      dVar23 = (double)(float)dVar23;
      if (local_1d8 < 0.0) {
        dVar23 = (double)(float)(6.2831854820251465 - dVar23);
      }
      fVar1 = (float)(dVar20 - dVar23);
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 <= 3.1415927) {
        if (fVar1 < 0.0) {
          fVar1 = fVar1 + 6.2831855;
        }
      }
      else {
        fVar1 = 6.2831855 - fVar1;
      }
      if ((*(int *)(param_1 + 0x7c) == 1) || (fVar1 < 0.18325958)) {
        dVar23 = 1000.0;
        if ((dVar20 <= 1000.0) && (dVar23 = dVar20, dVar20 < -1000.0)) {
          dVar23 = -1000.0;
        }
        dVar23 = (double)_sin(dVar23);
        local_16c = -((float)dVar23 * 80.0 - local_1b0);
        dVar23 = 1000.0;
        local_168 = local_174;
        if ((dVar20 <= 1000.0) && (dVar23 = dVar20, dVar20 < -1000.0)) {
          dVar23 = -1000.0;
        }
        dVar20 = (double)_cos(dVar23);
        local_164 = -((float)dVar20 * 80.0 - local_1ac);
        local_160 = local_16c - local_1a8;
        local_158 = local_164 - local_1a0;
        local_15c = local_168 - local_1a4;
        ref2::vec3ToVec2XZ((Vec3 *)&local_160,(Vec2 *)&local_1f0);
        dVar23 = (double)(local_1f0 * local_1f0 + local_1ec * local_1ec);
        dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar20) {
          dVar20 = (double)_fabs(dVar23);
          if (1.4210855e-14 <= (float)dVar20) {
            dVar20 = (double)_sqrt(dVar23);
            local_1f0 = local_1f0 * (1.0 / (float)dVar20);
            local_1ec = local_1ec * (1.0 / (float)dVar20);
          }
          else {
            local_1f0 = 0.0;
            local_1ec = 0.0;
          }
        }
        dVar20 = (double)(local_1d8 * local_1f0 + local_1d4 * local_1ec);
        if (1.0 < dVar20) {
          dVar20 = 1.0;
        }
        dVar23 = -1.0;
        if (-1.0 < dVar20) {
          dVar23 = dVar20;
        }
        dVar20 = 1.0;
        if ((dVar23 <= 1.0) && (dVar20 = dVar23, dVar23 < -1.0)) {
          dVar20 = -1.0;
        }
        dVar20 = (double)_acos(dVar20);
        in_f30 = (double)((float)dVar20 - 1.5707964);
        dVar23 = (double)(local_158 * local_158 + local_160 * local_160 + local_15c * local_15c);
        dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
        if (1.1920929e-07 <= (float)dVar20) {
          dVar20 = (double)_fabs(dVar23);
          if (1.1920929e-07 <= (float)dVar20) {
            dVar20 = (double)_sqrt(dVar23);
            fVar1 = 1.0 / (float)dVar20;
            local_160 = local_160 * fVar1;
            local_15c = local_15c * fVar1;
            local_158 = local_158 * fVar1;
          }
          else {
            local_160 = 0.0;
            local_15c = 0.0;
            local_158 = 0.0;
          }
        }
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
      else {
        local_160 = local_1d8;
        dVar20 = (double)_sqrt((double)(local_1a0 * local_1a0 +
                                       local_1a8 * local_1a8 + local_1a4 * local_1a4));
        in_f30 = 1.5707963705062866;
        local_158 = local_1d4;
        local_15c = (local_174 - local_1a4) / (float)dVar20;
      }
    }
    else {
      local_160 = local_1d8;
      dVar20 = (double)_sqrt((double)(local_1a0 * local_1a0 +
                                     local_1a8 * local_1a8 + local_1a4 * local_1a4));
      local_158 = local_1d4;
      local_15c = (local_174 - local_1a4) / (float)dVar20;
      *(undefined4 *)(param_1 + 0x7c) = 2;
    }
    dVar23 = (double)(local_158 * local_158 + local_160 * local_160 + local_15c * local_15c);
    dVar20 = (double)_fabs((double)(float)(dVar23 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar23);
      if (1.1920929e-07 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar23);
        fVar1 = 1.0 / (float)dVar20;
        local_160 = local_160 * fVar1;
        local_15c = local_15c * fVar1;
        local_158 = local_158 * fVar1;
      }
      else {
        local_160 = 0.0;
        local_15c = 0.0;
        local_158 = 0.0;
      }
    }
    dVar20 = (double)local_198;
    dVar23 = dVar20;
    if (1.0 < dVar20) {
      dVar23 = 1.0;
    }
    dVar15 = -1.0;
    if (-1.0 < dVar23) {
      dVar15 = dVar23;
    }
    dVar23 = 1.0;
    if ((dVar15 <= 1.0) && (dVar23 = dVar15, dVar15 < -1.0)) {
      dVar23 = -1.0;
    }
    dVar15 = (double)_acos(dVar23);
    dVar28 = (double)local_198;
    dVar27 = (double)local_194;
    dVar23 = (double)(float)(dVar27 * (double)*(float *)(param_1 + 0x44) +
                            (double)(local_19c * *(float *)(param_1 + 0x3c) +
                                    (float)(dVar28 * (double)*(float *)(param_1 + 0x40))));
    dVar15 = (double)(((float)dVar15 - 1.5707964) * -1.0);
    if (1.0 < dVar23) {
      dVar23 = 1.0;
    }
    dVar16 = -1.0;
    if (-1.0 < dVar23) {
      dVar16 = dVar23;
    }
    dVar23 = 1.0;
    if ((dVar16 <= 1.0) && (dVar23 = dVar16, dVar16 < -1.0)) {
      dVar23 = -1.0;
    }
    dVar23 = (double)_acos(dVar23);
    dVar23 = (double)((float)dVar23 - 1.5707964);
    if (1.0 < dVar20) {
      dVar20 = 1.0;
    }
    dVar16 = -1.0;
    if (-1.0 < dVar20) {
      dVar16 = dVar20;
    }
    dVar20 = 1.0;
    if ((dVar16 <= 1.0) && (dVar20 = dVar16, dVar16 < -1.0)) {
      dVar20 = -1.0;
    }
    dVar16 = (double)_acos(dVar20);
    dVar24 = (double)local_18c;
    dVar25 = (double)local_188;
    dVar20 = (double)(float)(dVar25 * (double)*(float *)(param_1 + 0x44) +
                            (double)(local_190 * *(float *)(param_1 + 0x3c) +
                                    (float)(dVar24 * (double)*(float *)(param_1 + 0x40))));
    dVar16 = (double)(float)(dVar15 + (double)((float)dVar16 - 1.5707964));
    if (1.0 < dVar20) {
      dVar20 = 1.0;
    }
    dVar17 = -1.0;
    if (-1.0 < dVar20) {
      dVar17 = dVar20;
    }
    dVar20 = 1.0;
    if ((dVar17 <= 1.0) && (dVar20 = dVar17, dVar17 < -1.0)) {
      dVar20 = -1.0;
    }
    dVar17 = (double)_acos(dVar20);
    dVar20 = 1.0;
    dVar26 = (double)((float)dVar17 - 1.5707964);
    local_120 = 1.0;
    local_124 = 0.0;
    local_11c = 0.0;
    local_140 = local_b0 * 0.0 + local_d0 * 0.0 + local_c0 * 1.0;
    dVar17 = (double)local_140;
    local_148 = local_b8 * 0.0 + local_d8 * 0.0 + local_c8 * 1.0;
    local_144 = local_b4 * 0.0 + local_d4 * 0.0 + local_c4 * 1.0;
    if ((dVar17 <= 1.0) && (dVar20 = dVar17, dVar17 < -1.0)) {
      dVar20 = -1.0;
    }
    dVar20 = (double)_asin(dVar20);
    dVar20 = (double)(float)dVar20;
    if (dVar22 <= (double)(*(float *)(param_1 + 0x20) * 0.1)) {
      dVar22 = in_f30;
      if (in_f30 < 0.0) {
        dVar22 = -in_f30;
      }
      if (0.0872664600610733 <= dVar22) {
        dVar22 = in_f30;
        if (in_f30 < 0.0) {
          dVar22 = -in_f30;
        }
        if (0.21816615760326385 <= dVar22) {
          in_f30 = 0.0;
          dVar22 = -1.5707963705062866;
          dVar20 = (double)(float)(dVar25 * (double)local_158 +
                                  (double)(local_190 * local_160 +
                                          (float)(dVar24 * (double)local_15c)));
          if (dVar20 < 0.0) {
            dVar20 = -dVar20;
          }
          dVar27 = (double)_atan((double)(float)(dVar27 * (double)local_158 +
                                                (double)(local_19c * local_160 +
                                                        (float)(dVar28 * (double)local_15c))));
          pfVar11 = (float *)0x8ee05c;
          dVar15 = (double)(float)(dVar15 * 0.10000000149011612 +
                                  (double)((float)((double)(float)dVar27 / dVar20) * 0.9));
        }
        else {
          dVar22 = 1000.0;
          if ((dVar15 <= 1000.0) && (dVar22 = dVar15, dVar15 < -1000.0)) {
            dVar22 = -1000.0;
          }
          dVar22 = (double)_sin(dVar22);
          dVar20 = (double)(((float)(0.4363323152065277 - dVar20) * -1.0) / (1.0001 - (float)dVar22)
                           );
          dVar22 = (double)(float)(dVar25 * (double)local_158 +
                                  (double)(local_190 * local_160 +
                                          (float)(dVar24 * (double)local_15c)));
          if (1.0 < dVar22) {
            dVar22 = 1.0;
          }
          dVar24 = -1.0;
          if (-1.0 < dVar22) {
            dVar24 = dVar22;
          }
          dVar22 = 1.0;
          if ((dVar24 <= 1.0) && (dVar22 = dVar24, dVar24 < -1.0)) {
            dVar22 = -1.0;
          }
          dVar22 = (double)_acos(dVar22);
          dVar22 = (double)((float)dVar22 - 1.5707964);
          if (dVar22 < dVar20) {
            dVar22 = dVar20;
          }
          dVar20 = (double)(float)(dVar27 * (double)local_158 +
                                  (double)(local_19c * local_160 +
                                          (float)(dVar28 * (double)local_15c)));
          if (1.0 < dVar20) {
            dVar20 = 1.0;
          }
          dVar27 = -1.0;
          if (-1.0 < dVar20) {
            dVar27 = dVar20;
          }
          dVar20 = 1.0;
          if ((dVar27 <= 1.0) && (dVar20 = dVar27, dVar27 < -1.0)) {
            dVar20 = -1.0;
          }
          dVar20 = (double)_acos(dVar20);
          pfVar11 = (float *)0x8ee05c;
          dVar15 = (double)(float)(dVar15 * 0.8999999761581421 +
                                  (double)(((float)dVar20 - 1.5707964) * -0.1));
        }
      }
      else {
        dVar22 = (double)_fabs(dVar15);
        dVar27 = (double)(float)dVar22;
        dVar22 = 1000.0;
        if ((dVar27 <= 1000.0) && (dVar22 = dVar27, dVar27 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar22 = (double)_cos(dVar22);
        dVar22 = (double)((1.0 - (float)dVar22) * 1.2 * 1.5707964 +
                         (float)(0.4363323152065277 - dVar20));
        fVar1 = local_158;
        if (local_158 < 0.0) {
          fVar1 = -local_158;
        }
        dVar20 = (double)_atan((double)(local_15c / fVar1));
        dVar20 = (double)(float)dVar20;
        fVar1 = local_17c;
        if (local_17c < 0.0) {
          fVar1 = -local_17c;
        }
        pfVar11 = (float *)_atan((double)(local_180 / fVar1));
        if ((double)(float)(dVar20 - (double)(float)extraout_f1) < dVar22) {
          dVar22 = (double)(float)(dVar20 - (double)(float)extraout_f1);
        }
        fVar1 = 0.0;
        dVar22 = (double)(float)(dVar22 * -1.0);
        if (dVar15 <= 0.0) {
          if (dVar15 < 0.0) {
            fVar1 = -1.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        fVar8 = 0.0;
        dVar15 = (double)(fVar1 * (float)(dVar15 * dVar15));
        if (in_f30 <= 0.0) {
          if (in_f30 < 0.0) {
            fVar8 = -1.0;
          }
        }
        else {
          fVar8 = 1.0;
        }
        in_f30 = (double)(fVar8 * (float)(in_f30 * in_f30));
      }
    }
    else {
      dVar22 = 1000.0;
      in_f30 = 0.0;
      if ((dVar15 <= 1000.0) && (dVar22 = dVar15, dVar15 < -1000.0)) {
        dVar22 = -1000.0;
      }
      dVar22 = (double)_sin(dVar22);
      pfVar11 = (float *)0x8ee05c;
      dVar22 = (double)(((float)(0.4363323152065277 - dVar20) * -1.0) / (1.0001 - (float)dVar22));
    }
    updateAngle((float)in_f30,(float)dVar23,pfVar11,1.0,1.0,1.5);
    updateAngle((float)dVar22,(float)dVar26,(float *)0x8ee05c,-1.0,1.0,1.5);
    updateAngle((float)dVar15,(float)dVar16,(float *)0x8ee05c,-0.5,1.0,1.5);
    if (((uint)((float *)piVar5[1])[0x38] & 1) != 0) {
      *(float *)piVar5[1] = fVar2;
    }
    if ((*(uint *)(piVar5[1] + 0xe0) & 2) != 0) {
      *(float *)(piVar5[1] + 4) = fVar3;
    }
    if ((*(uint *)(piVar5[1] + 0xe0) & 4) != 0) {
      *(float *)(piVar5[1] + 8) = fVar4;
    }
    if ((*(uint *)(piVar5[1] + 0xe0) & 8) != 0) {
      *(float *)(piVar5[1] + 0xc) = 1.0;
    }
    *param_3 = 1;
    *(float *)(param_1 + 0x3c) = local_184;
    *(float *)(param_1 + 0x40) = local_180;
    *(float *)(param_1 + 0x44) = local_17c;
    *(float *)(param_1 + 0x48) = local_190;
    *(float *)(param_1 + 0x4c) = local_18c;
    *(float *)(param_1 + 0x50) = local_188;
    *(float *)(param_1 + 0x54) = local_19c;
    *(float *)(param_1 + 0x58) = local_198;
    *(float *)(param_1 + 0x5c) = local_194;
  }
  FUN_007a44fc(1);
  return;
}


