/*
 * Program: Battlefield 1942
 * Function: FUN_0064e99c
 * Entry: 0064e99c
 * Naming: address-based
 */


void FUN_0064e99c(undefined8 param_1,float *param_2,float *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar13;
  ulonglong uVar12;
  float *pfVar15;
  undefined8 uVar14;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  longlong lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  float local_120 [7];
  float local_104;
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
  float local_d8 [54];
  
  pfVar15 = (float *)FUN_007a44ac();
  lVar25 = 3;
  pfVar23 = local_d8;
  pfVar24 = local_120;
  fVar1 = pfVar15[0xb];
  local_d8[0] = 0.0;
  fVar2 = pfVar15[10];
  local_d8[1] = 0.0;
  fVar3 = pfVar15[9];
  local_d8[2] = 0.0;
  pfVar17 = local_d8 + 9;
  local_d8[3] = 0.0;
  uVar22 = 0;
  iVar21 = 0;
  local_d8[4] = 0.0;
  iVar19 = 0;
  local_d8[5] = 0.0;
  local_d8[6] = 0.0;
  local_d8[7] = 0.0;
  local_d8[8] = 0.0;
  local_d8[9] = 0.0;
  local_d8[10] = 0.0;
  local_d8[0xb] = 0.0;
  local_d8[0xc] = 0.0;
  local_d8[0xd] = 0.0;
  local_d8[0xe] = 0.0;
  local_d8[0xf] = 0.0;
  local_d8[0x10] = 0.0;
  local_d8[0x11] = 0.0;
  pfVar13 = pfVar24;
  pfVar16 = pfVar23;
  pfVar18 = pfVar15;
  do {
    iVar20 = iVar19 + 1;
    fVar4 = pfVar18[1];
    iVar11 = iVar20 / 3 + (iVar20 >> 0x1f);
    fVar5 = *pfVar18;
    fVar6 = pfVar18[2];
    iVar20 = iVar20 + (iVar11 - (iVar11 >> 0x1f)) * -3;
    pfVar18 = pfVar18 + 3;
    fVar9 = pfVar15[iVar20 * 3] - fVar5;
    fVar8 = pfVar15[iVar20 * 3 + 1] - fVar4;
    fVar10 = pfVar15[iVar20 * 3 + 2] - fVar6;
    iVar19 = iVar19 + 1;
    *pfVar17 = fVar9;
    pfVar17[1] = fVar8;
    local_fc = fVar2 * fVar10 - fVar1 * fVar8;
    pfVar17[2] = fVar10;
    pfVar17 = pfVar17 + 3;
    local_f8 = fVar1 * fVar9 - fVar3 * fVar10;
    local_f4 = fVar3 * fVar8 - fVar2 * fVar9;
    *pfVar16 = local_fc;
    pfVar16[1] = local_f8;
    pfVar16[2] = local_f4;
    pfVar16 = pfVar16 + 3;
    *pfVar13 = -(local_f4 * fVar6 + local_fc * fVar5 + local_f8 * fVar4);
    pfVar13 = pfVar13 + 1;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  dVar33 = (double)param_3[1];
  dVar34 = (double)*param_3;
  dVar32 = (double)param_3[2];
  dVar36 = 1e-06;
  dVar35 = (double)*param_2;
  dVar37 = (double)param_2[1];
  lVar25 = 0;
  dVar38 = (double)param_2[2];
  dVar30 = 0.0;
  local_e4 = local_fc;
  local_e0 = local_f8;
  local_dc = local_f4;
  do {
    dVar27 = (double)pfVar23[1];
    dVar28 = (double)*pfVar23;
    dVar29 = (double)pfVar23[2];
    dVar31 = (double)(float)(dVar29 * dVar32 +
                            (double)(float)(dVar28 * dVar34 + (double)(float)(dVar27 * dVar33)));
    dVar26 = (double)_fabs(dVar31);
    if (dVar36 <= (double)(float)dVar26) {
      lVar7 = (longlong)(int)(lVar25 + 1);
      uVar12 = lVar7 / 3 + (lVar7 >> 0x3f) & 0xffffffff;
      uVar12 = lVar25 + 1 + (uVar12 - ((longlong)(uVar12 << 0x20) >> 0x3f)) * -3;
      fVar1 = (float)(-(double)(*pfVar24 +
                               (float)(dVar29 * dVar38 +
                                      (double)(float)(dVar28 * dVar35 +
                                                     (double)(float)(dVar27 * dVar37)))) / dVar31);
      dVar26 = (double)fVar1;
      iVar19 = (int)uVar12;
      local_104 = (float)(dVar37 + (double)(float)(dVar33 * dVar26));
      local_120[6] = (float)(dVar35 + (double)(float)(dVar34 * dVar26));
      local_100 = (float)(dVar38 + (double)(float)(dVar32 * dVar26));
      local_f0 = local_120[6];
      local_ec = local_104;
      local_e8 = local_100;
      if (((double)(*(float *)((int)local_120 + (int)((uVar12 & 0xffffffff) << 2)) +
                   local_d8[iVar19 * 3 + 2] * local_100 +
                   local_d8[iVar19 * 3] * local_120[6] + local_d8[iVar19 * 3 + 1] * local_104) <=
           dVar30) &&
         (lVar7 = (longlong)(int)(lVar25 + 2), uVar12 = lVar7 / 3 + (lVar7 >> 0x3f) & 0xffffffff,
         uVar12 = lVar25 + 2 + (uVar12 - ((longlong)(uVar12 << 0x20) >> 0x3f)) * -3,
         iVar19 = (int)uVar12,
         (double)(*(float *)((int)local_120 + (int)((uVar12 & 0xffffffff) << 2)) +
                 local_d8[iVar19 * 3 + 2] * local_100 +
                 local_d8[iVar19 * 3] * local_120[6] + local_d8[iVar19 * 3 + 1] * local_104) <=
         dVar30)) {
        *(float *)((int)local_120 + iVar21 + 0xc) = fVar1;
        uVar22 = uVar22 + 1;
        iVar21 = iVar21 + 4;
      }
    }
    lVar25 = lVar25 + 1;
    pfVar23 = pfVar23 + 3;
    pfVar24 = pfVar24 + 1;
  } while ((int)lVar25 < 3);
  if (uVar22 < 2) {
    uVar14 = 0;
  }
  else {
    std::sort<float*>(local_120 + 3,local_120 + 3 + uVar22);
    *param_4 = local_120[3];
    if (uVar22 == 3) {
      local_120[4] = local_120[5];
    }
    *param_5 = local_120[4];
    uVar14 = 1;
  }
  FUN_007a44f8(uVar14);
  return;
}


