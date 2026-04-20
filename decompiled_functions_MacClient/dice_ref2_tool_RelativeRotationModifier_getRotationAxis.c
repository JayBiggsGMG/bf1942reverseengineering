/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::getRotationAxis
 * Entry: 001ecb44
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::getRotationAxis(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::world::IObject*, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativeRotationModifier::getRotationAxis
          (RelativeRotationModifier *this,Vec3 *param_1,Vec3 *param_2,IObject *param_3,
          IRenderView *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  ulonglong uVar11;
  int iVar12;
  int unaff_r30;
  float *pfVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double in_f26;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  float local_a0 [12];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  lVar14 = (longlong)(int)param_4;
  uVar11 = (ulonglong)(int)param_3;
  iVar7 = FUN_007a44bc(this);
  if ((uVar11 & 0xffffffff) != 0) {
    puVar8 = (undefined8 *)(**(code **)(*(int *)uVar11 + 0x38))(uVar11);
    local_120 = *puVar8;
    local_118 = puVar8[1];
    local_110 = puVar8[2];
    local_108 = puVar8[3];
    local_100 = puVar8[4];
    local_f8 = puVar8[5];
    local_f0 = puVar8[6];
    local_e8 = puVar8[7];
    puVar8 = (undefined8 *)(**(code **)(*(int *)lVar14 + 0x60))(lVar14);
    local_e0 = *puVar8;
    local_d8 = puVar8[1];
    local_d0 = puVar8[2];
    local_c8 = puVar8[3];
    local_c0 = puVar8[4];
    local_b8 = puVar8[5];
    local_b0 = puVar8[6];
    local_a8 = puVar8[7];
    pfVar9 = (float *)(**(code **)(*(int *)uVar11 + 0x30))(uVar11);
    fVar4 = pfVar9[1];
    fVar5 = *pfVar9;
    pfVar13 = local_a0;
    fVar6 = pfVar9[2];
    lVar14 = 3;
    pfVar10 = (float *)&local_120;
    dVar17 = (double)(*(float *)(iVar7 + 0x30) *
                     (local_a8._0_4_ +
                     local_b8._0_4_ * fVar6 + local_d8._0_4_ * fVar5 + local_c8._0_4_ * fVar4));
    pfVar9 = pfVar13;
    do {
      fVar1 = pfVar10[1];
      fVar2 = *pfVar10;
      fVar3 = pfVar10[2];
      pfVar10 = pfVar10 + 4;
      *pfVar9 = fVar2;
      pfVar9[1] = fVar1;
      pfVar9[2] = fVar3;
      pfVar9[3] = -(fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4);
      pfVar9 = pfVar9 + 4;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    iVar12 = 0;
    dVar20 = (double)fVar4;
    dVar21 = (double)fVar5;
    dVar22 = (double)fVar6;
    local_64 = -(float)((double)local_b8._0_4_ * dVar22 +
                       (double)(float)((double)local_d8._0_4_ * dVar21 +
                                      (double)(float)((double)local_c8._0_4_ * dVar20)));
    dVar16 = (double)(*(float *)param_2 - *(float *)param_1);
    dVar18 = (double)(*(float *)((int)param_2 + 4) - *(float *)((int)param_1 + 4));
    dVar19 = (double)(*(float *)((int)param_2 + 8) - *(float *)((int)param_1 + 8));
    local_70 = local_d8._0_4_;
    local_6c = local_c8._0_4_;
    local_68 = local_b8._0_4_;
    do {
      dVar15 = (double)(-(pfVar13[3] +
                         (float)((double)pfVar13[2] * (double)*(float *)((int)param_1 + 8) +
                                (double)(float)((double)*pfVar13 * (double)*(float *)param_1 +
                                               (double)(float)((double)pfVar13[1] *
                                                              (double)*(float *)((int)param_1 + 4)))
                                )) /
                       (float)((double)pfVar13[2] * dVar19 +
                              (double)(float)((double)*pfVar13 * dVar16 +
                                             (double)(float)((double)pfVar13[1] * dVar18))));
      fVar4 = (float)((double)(float)((double)*(float *)((int)param_1 + 4) +
                                     (double)(float)(dVar18 * dVar15)) - dVar20);
      fVar5 = (float)((double)(float)((double)*(float *)param_1 + (double)(float)(dVar16 * dVar15))
                     - dVar21);
      fVar6 = (float)((double)(float)((double)*(float *)((int)param_1 + 8) +
                                     (double)(float)(dVar19 * dVar15)) - dVar22);
      dVar15 = (double)_sqrt((double)(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4));
      dVar15 = (double)_fabs((double)(float)((double)(float)dVar15 - dVar17));
      if ((iVar12 == 0) || ((double)(float)dVar15 < in_f26)) {
        in_f26 = (double)(float)dVar15;
        unaff_r30 = iVar12;
      }
      iVar12 = iVar12 + 1;
      pfVar13 = pfVar13 + 4;
    } while (iVar12 < 4);
    if (in_f26 <= (double)(*(float *)(iVar7 + 0x2c) * 5.0)) {
      *(float *)(iVar7 + 0x34) = local_a0[unaff_r30 * 4];
      fVar4 = local_a0[unaff_r30 * 4 + 2];
      *(float *)(iVar7 + 0x38) = local_a0[unaff_r30 * 4 + 1];
      *(float *)(iVar7 + 0x3c) = fVar4;
      if (unaff_r30 != 4) {
        *(int *)(iVar7 + 0x24) = unaff_r30;
        *(undefined1 *)(iVar7 + 0x28) = 1;
      }
    }
  }
  FUN_007a4508();
  return;
}


