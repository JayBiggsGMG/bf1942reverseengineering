/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::freeMoveSelection
 * Entry: 001dfcec
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::freeMoveSelection(dice::ref2::tool::ObjectEditor2::Modifier,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::PositionModifier::freeMoveSelection
          (undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined8 *puVar6;
  float *pfVar7;
  char cVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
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
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  BaseMatrix4<float> aBStack_a0 [160];
  
  iVar5 = FUN_007a44c0();
  iVar3 = (int)param_3;
  piVar1 = *(int **)(*(int *)(iVar3 + 8) + 8);
  local_1e0 = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  local_1cc = 0.0;
  puVar6 = (undefined8 *)(**(code **)(*(int *)param_4 + 0x60))(param_4);
  local_e0 = *puVar6;
  local_d8 = puVar6[1];
  local_d0 = puVar6[2];
  local_c8 = puVar6[3];
  local_c0 = puVar6[4];
  local_b8 = puVar6[5];
  local_b0 = puVar6[6];
  local_a8 = puVar6[7];
  pfVar7 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
  local_1c8 = *pfVar7;
  local_1c4 = pfVar7[1];
  local_1c0 = pfVar7[2];
  BaseMatrix4<float>::BaseMatrix4(aBStack_a0,(BaseMatrix4 *)&local_e0);
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_e0,(BaseMatrix4 *)aBStack_a0);
  local_1e0 = local_b0._0_4_ + local_c0._0_4_ * 0.0 + local_e0._0_4_ * 0.0 + local_d0._0_4_ * 0.0;
  local_1dc = local_b0._4_4_ + local_c0._4_4_ * 0.0 + local_e0._4_4_ * 0.0 + local_d0._4_4_ * 0.0;
  local_1d8 = local_a8._0_4_ + local_b8._0_4_ * 0.0 + local_d8._0_4_ * 0.0 + local_c8._0_4_ * 0.0;
  get3DPos(*(float *)(iVar5 + 0x5c),*(float *)(iVar5 + 0x60),(IRenderView *)&local_188);
  local_16c = local_1dc;
  dVar12 = (double)(local_b0._4_4_ +
                   local_c0._4_4_ * local_180 +
                   local_e0._4_4_ * local_188 + local_d0._4_4_ * local_184);
  local_170 = local_1e0;
  local_1ac = (float)(dVar12 - (double)local_1dc);
  dVar13 = (double)(local_b0._0_4_ +
                   local_c0._0_4_ * local_180 +
                   local_e0._0_4_ * local_188 + local_d0._0_4_ * local_184);
  local_168 = local_1d8;
  dVar11 = (double)(local_a8._0_4_ +
                   local_b8._0_4_ * local_180 +
                   local_d8._0_4_ * local_188 + local_c8._0_4_ * local_184);
  local_1b0 = (float)(dVar13 - (double)local_1e0);
  local_1a8 = (float)(dVar11 - (double)local_1d8);
  dVar10 = (double)(local_1a8 * local_1a8 + local_1b0 * local_1b0 + local_1ac * local_1ac);
  local_17c = local_1b0;
  local_178 = local_1ac;
  local_174 = local_1a8;
  dVar9 = (double)_fabs((double)(float)(dVar10 - 1.0));
  if (1.1920929e-07 <= (float)dVar9) {
    dVar9 = (double)_fabs(dVar10);
    if (1.1920929e-07 <= (float)dVar9) {
      dVar9 = (double)_sqrt(dVar10);
      fVar4 = 1.0 / (float)dVar9;
      local_1b0 = local_1b0 * fVar4;
      local_1ac = local_1ac * fVar4;
      local_1a8 = local_1a8 * fVar4;
    }
    else {
      local_1b0 = 0.0;
      local_1ac = 0.0;
      local_1a8 = 0.0;
    }
  }
  if (*(char *)(iVar5 + 0x72) == '\0') {
    pfVar7 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_f4 = local_c0._4_4_;
    local_194 = local_c0._4_4_;
    local_f8 = local_c0._0_4_;
    local_f0 = local_b8._0_4_;
    local_198 = local_c0._0_4_;
    local_18c = -(local_b8._0_4_ * pfVar7[2] + local_c0._0_4_ * *pfVar7 + local_c0._4_4_ * pfVar7[1]
                 );
    local_190 = local_b8._0_4_;
    dVar10 = (double)local_1c0;
    dVar14 = (double)local_1c4;
    dVar15 = (double)local_1c8;
    dVar9 = (double)(-(local_18c +
                      (float)((double)local_b8._0_4_ * (double)local_1d8 +
                             (double)(float)((double)local_c0._0_4_ * (double)local_1e0 +
                                            (double)(float)((double)local_c0._4_4_ *
                                                           (double)local_1dc)))) /
                    (float)((double)local_b8._0_4_ * (double)(float)(dVar11 - (double)local_1d8) +
                           (double)(float)((double)local_c0._0_4_ *
                                           (double)(float)(dVar13 - (double)local_1e0) +
                                          (double)(float)((double)local_c0._4_4_ *
                                                         (double)(float)(dVar12 - (double)local_1dc)
                                                         ))));
    dVar11 = (double)(float)(dVar11 * dVar9);
    dVar12 = (double)(float)(dVar12 * dVar9);
    dVar13 = (double)(float)(dVar13 * dVar9);
    dVar9 = (double)(float)(1.0 - dVar9);
    for (uVar2 = *(uint *)(iVar3 + 8); (ulonglong)uVar2 != (param_3 + 4U & 0xffffffff);
        uVar2 = *(uint *)(uVar2 + 4)) {
      pfVar7 = (float *)(**(code **)(**(int **)(uVar2 + 8) + 0x30))();
      local_ec = (float)((double)local_1e0 * dVar9);
      local_e8 = (float)((double)local_1dc * dVar9);
      local_e4 = (float)((double)local_1d8 * dVar9);
      local_1b4 = (float)((double)pfVar7[2] - dVar10) + (float)((double)local_e4 + dVar11);
      local_1b8 = (float)((double)pfVar7[1] - dVar14) + (float)((double)local_e8 + dVar12);
      local_1bc = (float)((double)*pfVar7 - dVar15) + (float)((double)local_ec + dVar13);
      (**(code **)(**(int **)(uVar2 + 8) + 0x34))(*(int **)(uVar2 + 8),&local_1bc);
    }
  }
  else {
    local_164 = local_1b0 * 500.0;
    local_160 = local_1ac * 500.0;
    local_15c = local_1a8 * 500.0;
    local_158 = local_164;
    local_154 = local_160;
    local_150 = local_15c;
    cVar8 = getTerrainCollision((Vec3 *)&local_1e0,(Vec3 *)&local_164,(Vec3 *)&local_1d4);
    if (cVar8 != '\0') {
      local_1a4 = local_1d4 - local_1c8;
      local_1a0 = local_1d0 - local_1c4;
      local_19c = local_1cc - local_1c0;
      dVar12 = -0.0;
      dVar13 = (double)local_1a4;
      dVar14 = (double)local_1a0;
      dVar15 = (double)local_19c;
      dVar11 = -2000.0;
      dVar10 = 0.0;
      dVar9 = 1000.0;
      local_14c = local_1a4;
      local_148 = local_1a0;
      local_144 = local_19c;
      for (uVar2 = *(uint *)(iVar3 + 8); (ulonglong)uVar2 != (param_3 + 4U & 0xffffffff);
          uVar2 = *(uint *)(uVar2 + 4)) {
        pfVar7 = (float *)(**(code **)(**(int **)(uVar2 + 8) + 0x30))();
        local_110 = (float)dVar12;
        local_1bc = (float)((double)*pfVar7 + dVar13);
        local_1b8 = (float)((double)pfVar7[1] + dVar14);
        local_140 = (float)((double)local_1bc + dVar10);
        local_10c = (float)dVar11;
        local_1b4 = (float)((double)pfVar7[2] + dVar15);
        local_13c = (float)((double)local_1b8 + dVar9);
        local_108 = (float)dVar12;
        local_138 = (float)((double)local_1b4 + dVar10);
        local_11c = (float)dVar10;
        local_118 = (float)dVar9;
        local_114 = (float)dVar10;
        local_134 = local_140;
        local_130 = local_13c;
        local_12c = local_138;
        local_128 = local_1bc;
        local_124 = local_1b8;
        local_120 = local_1b4;
        local_104 = local_110;
        local_100 = local_10c;
        local_fc = local_108;
        cVar8 = getTerrainCollision((Vec3 *)&local_140,(Vec3 *)&local_110,(Vec3 *)&local_1d4);
        if (cVar8 != '\0') {
          local_1bc = local_1d4;
          local_1b8 = local_1d0;
          local_1b4 = local_1cc;
        }
        (**(code **)(**(int **)(uVar2 + 8) + 0x34))(*(int **)(uVar2 + 8),&local_1bc);
      }
    }
  }
  FUN_007a450c();
  return;
}


