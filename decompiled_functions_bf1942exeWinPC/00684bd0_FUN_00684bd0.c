// Function: FUN_00684bd0
// Address: 00684bd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00684bd0(float *param_1,int param_2,int param_3,float param_4,float param_5,uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float *local_db4;
  int local_db0;
  int local_dac;
  float local_d8c [2];
  float local_d84 [865];
  
  pfVar8 = local_d84;
  iVar17 = 0x121;
  do {
    pfVar8[-2] = 0.0;
    pfVar8[-1] = 0.0;
    *pfVar8 = 0.0;
    pfVar8 = pfVar8 + 3;
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  pfVar8 = (float *)FUN_0040caf0(0);
  pfVar9 = (float *)FUN_0040caf0(1);
  pfVar10 = (float *)FUN_0040caf0(2);
  pfVar11 = (float *)FUN_0040caf0(0);
  pfVar12 = (float *)FUN_0040caf0(0);
  pfVar13 = (float *)FUN_0040caf0(1);
  pfVar14 = (float *)FUN_0040caf0(1);
  pfVar15 = (float *)FUN_0040caf0(2);
  pfVar16 = (float *)FUN_0040caf0(2);
  uVar18 = param_3 << 4;
  local_db4 = local_d8c;
  local_dac = 0x11;
  do {
    fVar3 = (float)(int)uVar18;
    if ((int)uVar18 < 0) {
      fVar3 = fVar3 + _DAT_008c40a0;
    }
    local_db0 = 0x11;
    uVar19 = param_2 << 4;
    do {
      iVar17 = (**(code **)(*DAT_009a945c + 0x1c))(uVar19 % param_6,uVar18 % param_6);
      fVar2 = (float)(int)uVar19;
      if ((int)uVar19 < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      *pfVar11 = param_4 * *pfVar11;
      *pfVar13 = param_5 * *pfVar13;
      *pfVar15 = param_4 * *pfVar15;
      fVar1 = *pfVar11;
      *local_db4 = fVar2;
      local_db4[1] = (float)iVar17;
      local_db4[2] = fVar3;
      if (*pfVar8 < fVar1) {
        fVar1 = *pfVar8;
      }
      *pfVar8 = fVar1;
      fVar2 = *pfVar13;
      if (*pfVar9 < *pfVar13) {
        fVar2 = *pfVar9;
      }
      *pfVar9 = fVar2;
      fVar2 = *pfVar15;
      if (*pfVar10 < *pfVar15) {
        fVar2 = *pfVar10;
      }
      *pfVar10 = fVar2;
      fVar2 = *pfVar11;
      if (*pfVar11 <= *pfVar12) {
        fVar2 = *pfVar12;
      }
      *pfVar12 = fVar2;
      fVar2 = *pfVar13;
      if (*pfVar13 <= *pfVar14) {
        fVar2 = *pfVar14;
      }
      *pfVar14 = fVar2;
      fVar2 = *pfVar15;
      if (*pfVar15 <= *pfVar16) {
        fVar2 = *pfVar16;
      }
      *pfVar16 = fVar2;
      local_db4 = local_db4 + 3;
      uVar19 = uVar19 + 1;
      local_db0 = local_db0 + -1;
    } while (local_db0 != 0);
    uVar18 = uVar18 + 1;
    local_dac = local_dac + -1;
  } while (local_dac != 0);
  param_1[6] = 3.4028235e+38;
  param_1[7] = 3.4028235e+38;
  param_1[8] = 3.4028235e+38;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  fVar3 = _DAT_008c4220 * 3.4028235e+38;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[5] = 3.4028235e+38;
  param_1[4] = 0.0;
  fVar2 = _DAT_008c4220 * 3.4028235e+38;
  param_1[3] = 0.0;
  pfVar8 = local_d84;
  *param_1 = fVar3;
  iVar17 = 0x121;
  param_1[1] = fVar2;
  fVar1 = _DAT_008c4220 * 3.4028235e+38;
  param_1[2] = fVar1;
  fVar4 = _DAT_008c41ac;
  do {
    fVar7 = pfVar8[-2] - fVar3;
    fVar6 = pfVar8[-1] - fVar2;
    fVar5 = *pfVar8 - fVar1;
    fVar5 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    if (fVar4 < fVar5) {
      fVar4 = fVar5;
    }
    pfVar8 = pfVar8 + 3;
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  param_1[3] = fVar4;
  return;
}


