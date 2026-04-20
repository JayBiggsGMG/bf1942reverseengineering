/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::getPositionAxis
 * Entry: 001df6c8
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::getPositionAxis(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::world::IObject*, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::PositionModifier::getPositionAxis
          (PositionModifier *this,Vec3 *param_1,Vec3 *param_2,IObject *param_3,IRenderView *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  float *pfVar9;
  char cVar10;
  ulonglong uVar11;
  Vec3 *pVVar12;
  longlong lVar13;
  ulonglong uVar14;
  float *pfVar15;
  float *pfVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180 [7];
  float local_164;
  float local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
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
  undefined8 local_c0;
  BaseMatrix4<float> aBStack_b8 [184];
  
  lVar13 = (longlong)(int)param_4;
  uVar14 = (ulonglong)(int)param_3;
  iVar6 = FUN_007a44b8(this);
  if ((uVar14 & 0xffffffff) != 0) {
    puVar7 = (undefined8 *)(**(code **)(*(int *)uVar14 + 0x38))(uVar14);
    local_138 = *puVar7;
    local_130 = puVar7[1];
    local_128 = puVar7[2];
    local_120 = puVar7[3];
    local_118 = puVar7[4];
    local_110 = puVar7[5];
    local_108 = puVar7[6];
    local_100 = puVar7[7];
    iVar8 = (**(code **)(*(int *)lVar13 + 0x5c))(lVar13);
    local_150 = *(float *)(iVar8 + 0x30);
    local_14c = *(float *)(iVar8 + 0x34);
    local_148 = *(float *)(iVar8 + 0x38);
    local_144 = (local_108._0_4_ - local_150) + local_150;
    local_140 = (local_108._4_4_ - local_14c) + local_14c;
    local_13c = (local_100._0_4_ - local_148) + local_148;
    local_108 = CONCAT44(local_144,local_140);
    local_100 = CONCAT44(local_13c,local_100._4_4_);
    BaseMatrix4<float>::BaseMatrix4(aBStack_b8,(BaseMatrix4 *)&local_138);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_138,(BaseMatrix4 *)aBStack_b8);
    puVar7 = (undefined8 *)(**(code **)(*(int *)lVar13 + 0x60))(lVar13);
    local_f8 = *puVar7;
    local_f0 = puVar7[1];
    local_e8 = puVar7[2];
    local_e0 = puVar7[3];
    local_d8 = puVar7[4];
    local_d0 = puVar7[5];
    local_c8 = puVar7[6];
    local_c0 = puVar7[7];
    pfVar9 = (float *)(**(code **)(*(int *)uVar14 + 0x30))(uVar14);
    local_194 = pfVar9[1];
    local_198 = *pfVar9;
    local_190 = pfVar9[2];
    dVar21 = 0.0;
    local_184 = local_c0._0_4_ +
                local_d0._0_4_ * local_190 + local_f0._0_4_ * local_198 + local_e0._0_4_ * local_194
    ;
    fVar1 = *(float *)((int)param_1 + 4);
    dVar25 = (double)(*(float *)(iVar6 + 0x40) * local_184);
    fVar2 = *(float *)param_1;
    fVar3 = *(float *)((int)param_1 + 8);
    local_18c = local_c8._0_4_ +
                local_d8._0_4_ * local_190 + local_f8._0_4_ * local_198 + local_e8._0_4_ * local_194
    ;
    local_188 = local_c8._4_4_ +
                local_d8._4_4_ * local_190 + local_f8._4_4_ * local_198 + local_e8._4_4_ * local_194
    ;
    local_180[1] = local_108._4_4_ +
                   local_118._4_4_ * fVar3 + local_138._4_4_ * fVar2 + local_128._4_4_ * fVar1;
    local_180[0] = local_108._0_4_ +
                   local_118._0_4_ * fVar3 + local_138._0_4_ * fVar2 + local_128._0_4_ * fVar1;
    local_180[6] = local_180[0];
    dVar23 = 2.0;
    pfVar15 = local_180 + 3;
    local_164 = local_180[1];
    local_180[2] = local_100._0_4_ +
                   local_110._0_4_ * fVar3 + local_130._0_4_ * fVar2 + local_120._0_4_ * fVar1;
    dVar24 = 1.0;
    dVar22 = 4.0;
    fVar1 = *(float *)((int)param_2 + 4);
    uVar14 = 0;
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)((int)param_2 + 8);
    local_160 = local_180[2];
    local_180[4] = (local_108._4_4_ +
                   local_118._4_4_ * fVar3 + local_138._4_4_ * fVar2 + local_128._4_4_ * fVar1) -
                   local_180[1];
    local_180[3] = (local_108._0_4_ +
                   local_118._0_4_ * fVar3 + local_138._0_4_ * fVar2 + local_128._0_4_ * fVar1) -
                   local_180[0];
    local_180[5] = (local_100._0_4_ +
                   local_110._0_4_ * fVar3 + local_130._0_4_ * fVar2 + local_120._0_4_ * fVar1) -
                   local_180[2];
    fVar1 = *(float *)(iVar6 + 0x3c) / *(float *)(iVar6 + 0x44);
    dVar20 = (double)(fVar1 * fVar1);
    pfVar9 = local_180;
    pfVar16 = pfVar15;
    do {
      pVVar12 = (Vec3 *)(uVar14 + 2);
      uVar11 = (longlong)(int)pVVar12 / 3 + ((longlong)(int)pVVar12 >> 0x3f) & 0xffffffff;
      dVar18 = (double)*pfVar16;
      dVar17 = (double)(float)(dVar20 * (double)(float)((double)*pfVar9 - dVar25));
      lVar13 = (longlong)(int)(uVar14 + 1);
      uVar5 = lVar13 / 3 + (lVar13 >> 0x3f) & 0xffffffff;
      iVar8 = (int)((uVar14 + 2 + (uVar11 - ((longlong)(uVar11 << 0x20) >> 0x3f)) * -3 & 0xffffffff)
                   << 2);
      fVar1 = *(float *)((int)pfVar15 + iVar8);
      fVar2 = *(float *)((int)local_180 + iVar8);
      iVar8 = (int)((uVar14 + 1 + (uVar5 - ((longlong)(uVar5 << 0x20) >> 0x3f)) * -3 & 0xffffffff)
                   << 2);
      fVar3 = *(float *)((int)pfVar15 + iVar8);
      fVar4 = *(float *)((int)local_180 + iVar8);
      dVar19 = -(double)(float)((double)(float)(dVar20 * dVar18) * dVar18 -
                               (double)(fVar3 * fVar3 + fVar1 * fVar1));
      dVar18 = (double)(float)(dVar23 * -(double)(float)(dVar17 * dVar18 -
                                                        (double)(fVar4 * fVar3 + fVar2 * fVar1)));
      if (dVar21 <= (double)((float)(dVar18 * dVar18) /
                             (float)((double)(float)(dVar22 * dVar19) * dVar19) -
                            (float)(-(double)(float)(dVar17 * (double)(float)((double)*pfVar9 -
                                                                             dVar25) -
                                                    (double)(fVar4 * fVar4 + fVar2 * fVar2)) /
                                   dVar19))) {
        dVar17 = (double)_sqrt();
        local_19c = (float)(-dVar18 / (double)(float)(dVar23 * dVar19));
        local_1a0 = local_19c + (float)dVar17;
        local_19c = local_19c - (float)dVar17;
        dVar17 = (double)(local_1a0 * *pfVar16 + *pfVar9);
        if (dVar17 < dVar25) {
          if ((dVar24 - (double)*(float *)(iVar6 + 0x44)) * dVar25 < dVar17) break;
        }
        dVar17 = (double)(local_19c * *pfVar16 + *pfVar9);
        if (dVar17 < dVar25) {
          if ((dVar24 - (double)*(float *)(iVar6 + 0x44)) * dVar25 < dVar17) break;
        }
      }
      uVar14 = uVar14 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar9 = pfVar9 + 1;
    } while ((int)uVar14 < 3);
    iVar8 = (int)((uVar14 & 0x3fffffff) << 2);
    local_158 = *(undefined4 *)((int)&local_128 + iVar8);
    local_15c = *(undefined4 *)((int)&local_138 + iVar8);
    local_154 = *(undefined4 *)((int)&local_118 + iVar8);
    *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)((int)&local_138 + iVar8);
    *(undefined4 *)(iVar6 + 0x54) = local_158;
    *(undefined4 *)(iVar6 + 0x58) = local_154;
    cVar10 = raySphereIntersection
                       ((tool *)local_180,(Vec3 *)(local_180 + 3),pVVar12,
                        (float)((double)*(float *)(iVar6 + 0x3c) * dVar25),&local_1a0);
    if (cVar10 == '\0') {
      if ((int)uVar14 != 3) {
        *(int *)(iVar6 + 0x48) = (int)uVar14;
        *(undefined1 *)(iVar6 + 0x4c) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar6 + 0x48) = 3;
      *(undefined1 *)(iVar6 + 0x4d) = 1;
    }
  }
  FUN_007a4504();
  return;
}


