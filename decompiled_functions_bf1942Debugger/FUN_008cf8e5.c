/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf8e5
 * Entry: 008cf8e5
 * Naming: address-based
 */


undefined4 FUN_008cf8e5(float *param_1,float *param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 uVar12;
  int in_ECX;
  float *in_EDX;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float10 fVar17;
  float local_98 [9];
  float local_74 [11];
  float local_48;
  float local_44 [5];
  float local_30;
  int local_2c;
  int local_28;
  float *local_24;
  float local_20 [3];
  uint local_14;
  int local_10;
  float local_c;
  float *local_8;
  
  pfVar7 = param_1;
  pfVar16 = local_74 + 1;
  pfVar10 = local_74 + 2;
  iVar13 = 3;
  local_24 = in_EDX;
  local_10 = in_ECX;
  do {
    pfVar10[-2] = 0.0;
    pfVar10[-1] = 0.0;
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 3;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  pfVar10 = local_98 + 2;
  iVar13 = 3;
  do {
    pfVar10[-2] = 0.0;
    pfVar10[-1] = 0.0;
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 3;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  local_c = (float)((int)local_98 - in_ECX);
  local_28 = (int)local_74 - in_ECX;
  local_14 = 0;
  local_8 = (float *)0x0;
  pfVar10 = (float *)(in_ECX + 8);
  iVar13 = 0;
  do {
    local_2c = (int)local_8 + 1;
    pfVar11 = (float *)(in_ECX + (local_2c % 3) * 0xc);
    pfVar14 = (float *)((int)local_c + (int)pfVar10);
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[-1];
    fVar5 = pfVar11[2];
    fVar6 = *pfVar10;
    local_30 = fVar5 - fVar6;
    *(float *)((int)local_98 + iVar13) = *pfVar11 - pfVar10[-2];
    *pfVar14 = fVar5 - fVar6;
    pfVar14[-1] = fVar3 - fVar4;
    pfVar11 = (float *)FUN_0071c423((float *)((int)local_98 + iVar13));
    iVar8 = local_28;
    fVar3 = pfVar11[1];
    pfVar1 = (float *)((int)local_74 + iVar13);
    *pfVar1 = *pfVar11;
    pfVar2 = (float *)((int)pfVar16 + iVar13);
    *pfVar2 = fVar3;
    pfVar15 = (float *)(iVar8 + (int)pfVar10);
    *pfVar15 = pfVar11[2];
    iVar13 = iVar13 + 0xc;
    pfVar11 = pfVar10 + -2;
    pfVar14 = pfVar10 + -1;
    fVar3 = *pfVar10;
    pfVar10 = pfVar10 + 3;
    local_44[(int)local_8] = -(*pfVar15 * fVar3 + *pfVar2 * *pfVar14 + *pfVar1 * *pfVar11);
    local_8 = (float *)local_2c;
    in_ECX = local_10;
  } while (iVar13 < 0x24);
  param_1 = (float *)0x2;
  local_8 = local_44;
  local_10 = 3;
  do {
    local_c = *pfVar16 * pfVar7[1] + pfVar16[1] * pfVar7[2] + pfVar16[-1] * *pfVar7;
    fVar17 = (float10)thunk_FUN_004273cc(local_c);
    uVar9 = local_14;
    if ((float10)1e-06 <= fVar17) {
      iVar13 = ((int)param_1 + -1) % 3;
      fVar3 = -((*pfVar16 * local_24[1] + pfVar16[1] * local_24[2] + pfVar16[-1] * *local_24 +
                *local_8) / local_c);
      local_48 = fVar3 * pfVar7[2];
      local_44[3] = fVar3 * *pfVar7 + *local_24;
      fVar4 = fVar3 * pfVar7[1] + local_24[1];
      fVar5 = fVar3 * pfVar7[2] + local_24[2];
      fVar6 = local_44[3] * local_74[iVar13 * 3] +
              fVar4 * local_74[iVar13 * 3 + 1] + fVar5 * local_74[iVar13 * 3 + 2] + local_44[iVar13]
      ;
      if ((fVar6 < 0.0 != (fVar6 == 0.0)) &&
         (iVar13 = (int)param_1 % 3,
         fVar4 = local_44[3] * local_74[iVar13 * 3] +
                 fVar4 * local_74[iVar13 * 3 + 1] + fVar5 * local_74[iVar13 * 3 + 2] +
                 local_44[iVar13], fVar4 < 0.0 != (fVar4 == 0.0))) {
        local_14 = local_14 + 1;
        local_20[uVar9] = fVar3;
      }
    }
    uVar9 = local_14;
    local_8 = local_8 + 1;
    pfVar16 = pfVar16 + 3;
    param_1 = (float *)((int)param_1 + 1);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  if (local_14 < 2) {
    uVar12 = 0;
  }
  else {
    FUN_008cf706((int)(local_14 * 4) >> 2);
    *param_2 = local_20[0];
    if (uVar9 == 3) {
      local_20[1] = local_20[2];
    }
    *param_3 = local_20[1];
    uVar12 = 1;
  }
  return uVar12;
}


