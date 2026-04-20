/*
 * Program: BF1942_r.exe
 * Function: FUN_0093ebde
 * Entry: 0093ebde
 * Naming: address-based
 */


void FUN_0093ebde(float *param_1,float *param_2,int param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  float local_c4 [16];
  float *local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_6c;
  undefined4 *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34 [6];
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  undefined4 uStack_8;
  
  iVar11 = (int)param_4;
  if (param_4 == 4.2039e-45) {
    local_6c = (float *)&DAT_00bc9b94;
    local_68 = &DAT_00bc9b88;
  }
  else {
    local_6c = (float *)&DAT_00bc9b78;
    local_68 = (undefined4 *)&DAT_00bc9b68;
  }
  local_34[4] = 0.0;
  fVar2 = 0.0;
  local_14 = DAT_00c011c8;
  local_10 = DAT_00c011cc;
  local_1c = 0.0;
  local_c = DAT_00c011d0;
  uStack_8 = DAT_00c011d4;
  pfVar18 = (float *)(param_3 + 8);
  iVar12 = 0x10;
  local_84 = pfVar18;
  pfVar13 = pfVar18;
  iVar14 = iVar12;
  do {
    if (pfVar13[-2] < local_14) {
      local_14 = pfVar13[-2];
    }
    if (pfVar13[-1] < local_10) {
      local_10 = pfVar13[-1];
    }
    if (*pfVar13 < local_c) {
      local_c = *pfVar13;
    }
    if (local_34[4] < pfVar13[-2]) {
      local_34[4] = pfVar13[-2];
    }
    if (fVar2 < pfVar13[-1]) {
      fVar2 = pfVar13[-1];
    }
    if (local_1c < *pfVar13) {
      local_1c = *pfVar13;
    }
    fVar10 = local_1c;
    pfVar13 = pfVar13 + 4;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_34[5] = fVar2;
  fVar7 = local_34[4] - local_14;
  fVar6 = fVar2 - local_10;
  fVar5 = local_1c - local_c;
  local_48 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (1.1754944e-38 <= local_48) {
    fVar8 = 1.0 / local_48;
    local_7c = fVar7 * fVar8;
    local_78 = fVar6 * fVar8;
    local_74 = fVar8 * fVar5;
    local_58 = (local_34[4] + local_14) * 0.5;
    local_54 = (fVar2 + local_10) * 0.5;
    local_50 = (local_1c + local_c) * 0.5;
    local_34[3] = 0.0;
    local_34[2] = 0.0;
    local_34[1] = 0.0;
    fVar4 = 0.0;
    do {
      local_44 = (pfVar18[-2] - local_58) * fVar7 * fVar8;
      local_40 = (pfVar18[-1] - local_54) * fVar6 * fVar8;
      fVar3 = *pfVar18;
      pfVar18 = pfVar18 + 4;
      iVar12 = iVar12 + -1;
      fVar3 = (fVar3 - local_50) * fVar8 * fVar5;
      fVar9 = local_40 + fVar3 + local_44;
      fVar4 = fVar9 * fVar9 + fVar4;
      fVar9 = (local_40 + local_44) - fVar3;
      local_34[1] = fVar9 * fVar9 + local_34[1];
      fVar9 = (local_44 - local_40) + fVar3;
      local_34[2] = fVar9 * fVar9 + local_34[2];
      fVar3 = (local_44 - local_40) - fVar3;
      local_34[3] = fVar3 * fVar3 + local_34[3];
    } while (iVar12 != 0);
    local_34[0] = fVar4;
    uVar17 = 0;
    uVar15 = 1;
    do {
      if (fVar4 < local_34[uVar15]) {
        fVar4 = local_34[uVar15];
        uVar17 = uVar15;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 4);
    if ((uVar17 & 2) != 0) {
      local_34[5] = local_10;
      local_10 = fVar2;
    }
    if ((uVar17 & 1) != 0) {
      local_1c = local_c;
      local_c = fVar10;
    }
    if (0.00024414063 <= local_48) {
      local_60 = (float)((int)param_4 + -1);
      if ((int)param_4 + -1 < 0) {
        local_60 = local_60 + 4.2949673e+09;
      }
      FUN_0093e79d();
      local_48 = 0.0;
      while( true ) {
        iVar12 = 0x10;
        if (iVar11 != 0) {
          pfVar13 = local_c4 + 1;
          iVar16 = (int)local_68 - (int)local_6c;
          pfVar18 = local_6c;
          iVar14 = iVar11;
          do {
            pfVar13[-1] = local_34[4] * *(float *)(iVar16 + (int)pfVar18) + local_14 * *pfVar18;
            *pfVar13 = local_34[5] * *(float *)(iVar16 + (int)pfVar18) + local_10 * *pfVar18;
            fVar2 = *pfVar18;
            pfVar1 = (float *)(iVar16 + (int)pfVar18);
            pfVar18 = pfVar18 + 1;
            pfVar13[1] = local_1c * *pfVar1 + local_c * fVar2;
            pfVar13 = pfVar13 + 4;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        fVar2 = local_34[4] - local_14;
        fVar7 = local_34[5] - local_10;
        fVar6 = local_1c - local_c;
        fVar10 = fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6;
        if (fVar10 < 0.00024414063) break;
        fVar10 = local_60 / fVar10;
        local_44 = fVar10 * fVar2;
        local_40 = fVar7 * fVar10;
        local_3c = fVar10 * fVar6;
        local_34[2] = 0.0;
        local_34[1] = 0.0;
        local_34[0] = 0.0;
        local_50 = 0.0;
        local_54 = 0.0;
        local_58 = 0.0;
        local_5c = 0.0;
        param_4 = 0.0;
        pfVar13 = local_84;
        do {
          fVar5 = (*pfVar13 - local_c) * fVar10 * fVar6 +
                  (pfVar13[-2] - local_14) * fVar10 * fVar2 +
                  (pfVar13[-1] - local_10) * fVar7 * fVar10;
          local_64 = fVar5;
          if (fVar5 < local_60) {
            local_64 = fVar5 + 0.5;
            local_80 = (int)ROUND(fVar5 + 0.5);
          }
          else {
            local_80 = iVar11 + -1;
          }
          pfVar18 = pfVar13 + -2;
          local_78 = local_c4[local_80 * 4 + 1] - pfVar13[-1];
          fVar5 = *pfVar13;
          fVar4 = local_6c[local_80] * 0.125;
          pfVar13 = pfVar13 + 4;
          iVar12 = iVar12 + -1;
          fVar8 = (float)local_68[local_80] * 0.125;
          param_4 = fVar4 * local_6c[local_80] + param_4;
          local_58 = fVar4 * (local_c4[local_80 * 4] - *pfVar18) + local_58;
          local_54 = fVar4 * local_78 + local_54;
          local_50 = fVar4 * (local_c4[local_80 * 4 + 2] - fVar5) + local_50;
          local_5c = fVar8 * (float)local_68[local_80] + local_5c;
          local_34[0] = fVar8 * (local_c4[local_80 * 4] - *pfVar18) + local_34[0];
          local_34[1] = local_78 * fVar8 + local_34[1];
          local_34[2] = fVar8 * (local_c4[local_80 * 4 + 2] - fVar5) + local_34[2];
        } while (iVar12 != 0);
        if (0.0 < param_4) {
          param_4 = -1.0 / param_4;
          local_14 = local_58 * param_4 + local_14;
          local_10 = local_54 * param_4 + local_10;
          local_c = param_4 * local_50 + local_c;
        }
        if (0.0 < local_5c) {
          local_5c = -1.0 / local_5c;
          local_34[4] = local_34[0] * local_5c + local_34[4];
          local_34[5] = local_34[1] * local_5c + local_34[5];
          local_1c = local_5c * local_34[2] + local_1c;
        }
        if (((((local_58 * local_58 < 1.5258789e-05) && (local_54 * local_54 < 1.5258789e-05)) &&
             (local_50 * local_50 < 1.5258789e-05)) &&
            (((local_34[0] * local_34[0] < 1.5258789e-05 &&
              (local_34[1] * local_34[1] < 1.5258789e-05)) &&
             (local_34[2] * local_34[2] < 1.5258789e-05)))) ||
           (local_48 = (float)((int)local_48 + 1), 7 < (uint)local_48)) break;
      }
      *param_1 = local_14;
      param_1[1] = local_10;
      param_1[2] = local_c;
      *param_2 = local_34[4];
      param_2[1] = local_34[5];
    }
    else {
      *param_1 = local_14;
      param_1[1] = local_10;
      param_1[2] = local_c;
      param_2[1] = local_34[5];
      *param_2 = local_34[4];
    }
  }
  else {
    *param_1 = local_14;
    param_1[1] = local_10;
    param_1[2] = local_c;
    param_2[1] = fVar2;
    *param_2 = local_34[4];
  }
  param_2[2] = local_1c;
  return;
}


