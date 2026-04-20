/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::getPositionAxis
 * Entry: 001ea7b8
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::getPositionAxis(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::world::IObject*, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativePositionModifier::getPositionAxis
          (RelativePositionModifier *this,Vec3 *param_1,Vec3 *param_2,IObject *param_3,
          IRenderView *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  float *pfVar10;
  char cVar11;
  ulonglong uVar12;
  Vec3 *pVVar13;
  longlong lVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0 [7];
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
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  BaseMatrix4<float> aBStack_c0 [192];
  
  lVar14 = (longlong)(int)param_4;
  uVar6 = (ulonglong)(int)param_3;
  iVar7 = FUN_007a44b8(this);
  if ((uVar6 & 0xffffffff) != 0) {
    puVar8 = (undefined8 *)(**(code **)(*(int *)uVar6 + 0x38))(uVar6);
    local_140 = *puVar8;
    local_138 = puVar8[1];
    local_130 = puVar8[2];
    local_128 = puVar8[3];
    local_120 = puVar8[4];
    local_118 = puVar8[5];
    local_110 = puVar8[6];
    local_108 = puVar8[7];
    iVar9 = (**(code **)(*(int *)lVar14 + 0x5c))(lVar14);
    local_158 = *(float *)(iVar9 + 0x30);
    local_154 = *(float *)(iVar9 + 0x34);
    local_150 = *(float *)(iVar9 + 0x38);
    local_14c = (local_110._0_4_ - local_158) + local_158;
    local_148 = (local_110._4_4_ - local_154) + local_154;
    local_144 = (local_108._0_4_ - local_150) + local_150;
    local_110 = CONCAT44(local_14c,local_148);
    local_108 = CONCAT44(local_144,local_108._4_4_);
    BaseMatrix4<float>::BaseMatrix4(aBStack_c0,(BaseMatrix4 *)&local_140);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_140,(BaseMatrix4 *)aBStack_c0);
    puVar8 = (undefined8 *)(**(code **)(*(int *)lVar14 + 0x60))(lVar14);
    local_100 = *puVar8;
    local_f8 = puVar8[1];
    local_f0 = puVar8[2];
    local_e8 = puVar8[3];
    local_e0 = puVar8[4];
    local_d8 = puVar8[5];
    local_d0 = puVar8[6];
    local_c8 = puVar8[7];
    pfVar10 = (float *)(**(code **)(*(int *)uVar6 + 0x30))(uVar6);
    local_1b4 = pfVar10[1];
    local_1b8 = *pfVar10;
    local_1b0 = pfVar10[2];
    dVar22 = 0.0;
    local_1a4 = local_c8._0_4_ +
                local_d8._0_4_ * local_1b0 + local_f8._0_4_ * local_1b8 + local_e8._0_4_ * local_1b4
    ;
    fVar1 = *(float *)((int)param_1 + 4);
    dVar26 = (double)(*(float *)(iVar7 + 0x40) * local_1a4);
    fVar2 = *(float *)param_1;
    fVar3 = *(float *)((int)param_1 + 8);
    local_1ac = local_d0._0_4_ +
                local_e0._0_4_ * local_1b0 +
                local_100._0_4_ * local_1b8 + local_f0._0_4_ * local_1b4;
    local_1a8 = local_d0._4_4_ +
                local_e0._4_4_ * local_1b0 +
                local_100._4_4_ * local_1b8 + local_f0._4_4_ * local_1b4;
    local_1a0[1] = local_110._4_4_ +
                   local_120._4_4_ * fVar3 + local_140._4_4_ * fVar2 + local_130._4_4_ * fVar1;
    local_1a0[0] = local_110._0_4_ +
                   local_120._0_4_ * fVar3 + local_140._0_4_ * fVar2 + local_130._0_4_ * fVar1;
    local_1a0[6] = local_1a0[0];
    dVar24 = 2.0;
    pfVar16 = local_1a0 + 3;
    local_184 = local_1a0[1];
    local_1a0[2] = local_108._0_4_ +
                   local_118._0_4_ * fVar3 + local_138._0_4_ * fVar2 + local_128._0_4_ * fVar1;
    dVar25 = 1.0;
    dVar23 = 4.0;
    fVar1 = *(float *)((int)param_2 + 4);
    lVar14 = 0;
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)((int)param_2 + 8);
    local_180 = local_1a0[2];
    local_1a0[4] = (local_110._4_4_ +
                   local_120._4_4_ * fVar3 + local_140._4_4_ * fVar2 + local_130._4_4_ * fVar1) -
                   local_1a0[1];
    local_1a0[3] = (local_110._0_4_ +
                   local_120._0_4_ * fVar3 + local_140._0_4_ * fVar2 + local_130._0_4_ * fVar1) -
                   local_1a0[0];
    local_1a0[5] = (local_108._0_4_ +
                   local_118._0_4_ * fVar3 + local_138._0_4_ * fVar2 + local_128._0_4_ * fVar1) -
                   local_1a0[2];
    fVar1 = *(float *)(iVar7 + 0x3c) / *(float *)(iVar7 + 0x44);
    dVar21 = (double)(fVar1 * fVar1);
    pfVar10 = local_1a0;
    pfVar17 = pfVar16;
    do {
      iVar15 = (int)lVar14;
      pVVar13 = (Vec3 *)(lVar14 + 2);
      uVar12 = (longlong)(int)pVVar13 / 3 + ((longlong)(int)pVVar13 >> 0x3f) & 0xffffffff;
      dVar19 = (double)*pfVar17;
      dVar18 = (double)(float)(dVar21 * (double)(float)((double)*pfVar10 - dVar26));
      lVar5 = (longlong)(int)(lVar14 + 1);
      uVar6 = lVar5 / 3 + (lVar5 >> 0x3f) & 0xffffffff;
      iVar9 = (int)((lVar14 + 2 + (uVar12 - ((longlong)(uVar12 << 0x20) >> 0x3f)) * -3 & 0xffffffff)
                   << 2);
      fVar1 = *(float *)((int)pfVar16 + iVar9);
      fVar2 = *(float *)((int)local_1a0 + iVar9);
      iVar9 = (int)((lVar14 + 1 + (uVar6 - ((longlong)(uVar6 << 0x20) >> 0x3f)) * -3 & 0xffffffff)
                   << 2);
      fVar3 = *(float *)((int)pfVar16 + iVar9);
      fVar4 = *(float *)((int)local_1a0 + iVar9);
      dVar20 = -(double)(float)((double)(float)(dVar21 * dVar19) * dVar19 -
                               (double)(fVar3 * fVar3 + fVar1 * fVar1));
      dVar19 = (double)(float)(dVar24 * -(double)(float)(dVar18 * dVar19 -
                                                        (double)(fVar4 * fVar3 + fVar2 * fVar1)));
      if (dVar22 <= (double)((float)(dVar19 * dVar19) /
                             (float)((double)(float)(dVar23 * dVar20) * dVar20) -
                            (float)(-(double)(float)(dVar18 * (double)(float)((double)*pfVar10 -
                                                                             dVar26) -
                                                    (double)(fVar4 * fVar4 + fVar2 * fVar2)) /
                                   dVar20))) {
        dVar18 = (double)_sqrt();
        local_1bc = (float)(-dVar19 / (double)(float)(dVar24 * dVar20));
        local_1c0 = local_1bc + (float)dVar18;
        local_1bc = local_1bc - (float)dVar18;
        dVar18 = (double)(local_1c0 * *pfVar17 + *pfVar10);
        if (((dVar18 < dVar26) && ((dVar25 - (double)*(float *)(iVar7 + 0x44)) * dVar26 < dVar18))
           || ((dVar18 = (double)(local_1bc * *pfVar17 + *pfVar10), dVar18 < dVar26 &&
               ((dVar25 - (double)*(float *)(iVar7 + 0x44)) * dVar26 < dVar18)))) break;
      }
      lVar14 = lVar14 + 1;
      iVar15 = (int)lVar14;
      pfVar17 = pfVar17 + 1;
      pfVar10 = pfVar10 + 1;
    } while (iVar15 < 3);
    if (iVar15 == 1) {
      local_170 = 0.0;
      local_16c = 1.0;
      local_168 = 0.0;
      *(float *)(iVar7 + 0x50) = 0.0;
      *(float *)(iVar7 + 0x54) = 1.0;
      *(float *)(iVar7 + 0x58) = 0.0;
    }
    else if (iVar15 < 1) {
      if (-1 < iVar15) {
        local_17c = 1.0;
        local_178 = 0.0;
        local_174 = 0.0;
        *(float *)(iVar7 + 0x50) = 1.0;
        *(float *)(iVar7 + 0x54) = 0.0;
        *(float *)(iVar7 + 0x58) = 0.0;
      }
    }
    else if (iVar15 < 3) {
      local_164 = 0.0;
      local_160 = 0.0;
      local_15c = 1.0;
      *(float *)(iVar7 + 0x50) = 0.0;
      *(float *)(iVar7 + 0x54) = 0.0;
      *(float *)(iVar7 + 0x58) = 1.0;
    }
    cVar11 = raySphereIntersection
                       ((tool *)local_1a0,(Vec3 *)(local_1a0 + 3),pVVar13,
                        (float)((double)*(float *)(iVar7 + 0x3c) * dVar26),&local_1c0);
    if (cVar11 == '\0') {
      if (iVar15 != 3) {
        *(int *)(iVar7 + 0x48) = iVar15;
        *(undefined1 *)(iVar7 + 0x4c) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar7 + 0x48) = 3;
      *(undefined1 *)(iVar7 + 0x4d) = 1;
    }
  }
  FUN_007a4504();
  return;
}


