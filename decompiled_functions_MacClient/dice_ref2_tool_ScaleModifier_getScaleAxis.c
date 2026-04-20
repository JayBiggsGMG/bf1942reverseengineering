/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::getScaleAxis
 * Entry: 001e13e4
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::getScaleAxis(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::world::IObject*, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ScaleModifier::getScaleAxis
          (ScaleModifier *this,Vec3 *param_1,Vec3 *param_2,IObject *param_3,IRenderView *param_4)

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
  int iVar10;
  char cVar11;
  ulonglong uVar12;
  longlong lVar13;
  float *pfVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fStack_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  Vec3 *local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  Vec3 *local_1b4;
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
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  BaseMatrix4<float> aBStack_a0 [160];
  
  lVar13 = (longlong)(int)param_4;
  uVar12 = (ulonglong)(int)param_3;
  iVar7 = FUN_007a44c0(this);
  if ((uVar12 & 0xffffffff) != 0) {
    puVar8 = (undefined8 *)(**(code **)(*(int *)lVar13 + 0x60))(lVar13);
    local_180 = *puVar8;
    local_178 = puVar8[1];
    local_170 = puVar8[2];
    local_168 = puVar8[3];
    local_160 = puVar8[4];
    local_158 = puVar8[5];
    local_150 = puVar8[6];
    local_148 = puVar8[7];
    pfVar9 = (float *)(**(code **)(*(int *)uVar12 + 0x30))(uVar12);
    local_1f8 = pfVar9[1];
    local_1fc = *pfVar9;
    local_1f4 = pfVar9[2];
    local_1e8 = local_148._0_4_ +
                local_158._0_4_ * local_1f4 +
                local_178._0_4_ * local_1fc + local_168._0_4_ * local_1f8;
    local_1f0 = local_150._0_4_ +
                local_160._0_4_ * local_1f4 +
                local_180._0_4_ * local_1fc + local_170._0_4_ * local_1f8;
    dVar16 = (double)(*(float *)(iVar7 + 0x48) * local_1e8);
    local_1ec = local_150._4_4_ +
                local_160._4_4_ * local_1f4 +
                local_180._4_4_ * local_1fc + local_170._4_4_ * local_1f8;
    puVar8 = (undefined8 *)(**(code **)(*(int *)uVar12 + 0x38))(uVar12);
    local_140 = *puVar8;
    local_138 = puVar8[1];
    local_130 = puVar8[2];
    local_128 = puVar8[3];
    local_120 = puVar8[4];
    local_118 = puVar8[5];
    local_110 = puVar8[6];
    local_108 = puVar8[7];
    iVar10 = (**(code **)(*(int *)lVar13 + 0x5c))(lVar13);
    local_19c = *(float *)(iVar10 + 0x30);
    local_198 = *(float *)(iVar10 + 0x34);
    local_194 = *(float *)(iVar10 + 0x38);
    local_190 = (local_110._0_4_ - local_19c) + local_19c;
    local_18c = (local_110._4_4_ - local_198) + local_198;
    local_188 = (local_108._0_4_ - local_194) + local_194;
    local_110 = CONCAT44(local_190,local_18c);
    local_108 = CONCAT44(local_188,local_108._4_4_);
    BaseMatrix4<float>::BaseMatrix4(aBStack_a0,(BaseMatrix4 *)&local_140);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_140,(BaseMatrix4 *)aBStack_a0);
    local_1d8 = (float)(1.0 / dVar16);
    fVar1 = *(float *)((int)param_1 + 4);
    fVar2 = *(float *)param_1;
    fVar3 = *(float *)((int)param_1 + 8);
    fVar4 = *(float *)((int)param_2 + 4);
    local_1b8 = local_108._0_4_ +
                local_118._0_4_ * fVar3 + local_138._0_4_ * fVar2 + local_128._0_4_ * fVar1;
    fVar5 = *(float *)param_2;
    local_1c0 = local_110._0_4_ +
                local_120._0_4_ * fVar3 + local_140._0_4_ * fVar2 + local_130._0_4_ * fVar1;
    fVar6 = *(float *)((int)param_2 + 8);
    local_1dc = local_1b8 * local_1d8;
    dVar17 = (double)local_1dc;
    local_1bc = local_110._4_4_ +
                local_120._4_4_ * fVar3 + local_140._4_4_ * fVar2 + local_130._4_4_ * fVar1;
    local_1e4 = local_1c0 * local_1d8;
    local_1e0 = local_1bc * local_1d8;
    dVar16 = (double)local_1e0;
    pfVar9 = &local_100;
    local_1d0 = ((local_108._0_4_ +
                 local_118._0_4_ * fVar6 + local_138._0_4_ * fVar5 + local_128._0_4_ * fVar4) -
                local_1b8) * local_1d8;
    local_1d4 = ((local_110._4_4_ +
                 local_120._4_4_ * fVar6 + local_140._4_4_ * fVar5 + local_130._4_4_ * fVar4) -
                local_1bc) * local_1d8;
    local_1d8 = ((local_110._0_4_ +
                 local_120._0_4_ * fVar6 + local_140._0_4_ * fVar5 + local_130._0_4_ * fVar4) -
                local_1c0) * local_1d8;
    pfVar14 = &local_d0;
    dVar15 = (double)local_1e4;
    iVar10 = 0;
    local_100 = 1.0;
    local_fc = 0.0;
    local_f8 = 0.0;
    local_f4 = 0.0;
    local_f0 = 1.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 1.0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_d0 = 1.0;
    local_cc = 0.0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_c0 = 1.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 1.0;
    local_ac = 1.0;
    local_a8 = 1.0;
    local_a4 = 1.0;
    do {
      local_1a8 = *pfVar9;
      local_1a4 = pfVar9[1];
      local_1a0 = pfVar9[2];
      local_1cc = (Vec3 *)(float)(dVar15 - (double)local_1a8);
      local_1c8 = (float)(dVar16 - (double)local_1a4);
      local_1c4 = (float)(dVar17 - (double)local_1a0);
      local_1b4 = local_1cc;
      local_1b0 = local_1c8;
      local_1ac = local_1c4;
      cVar11 = rayCubeIntersection((tool *)&local_1cc,(Vec3 *)&local_1d8,local_1cc,
                                   *(float *)(iVar7 + 0x44),&fStack_200);
      if (cVar11 != '\0') {
        *(undefined1 *)(iVar7 + 0x40) = 1;
        fVar1 = pfVar14[1];
        *(float *)(iVar7 + 0x4c) = *pfVar14;
        fVar2 = pfVar14[2];
        *(float *)(iVar7 + 0x50) = fVar1;
        *(float *)(iVar7 + 0x54) = fVar2;
        *(int *)(iVar7 + 0x3c) = iVar10;
      }
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 3;
      pfVar14 = pfVar14 + 3;
    } while (iVar10 < 4);
  }
  FUN_007a450c();
  return;
}


