// Function: FUN_007a7150
// Address: 007a7150


int __thiscall FUN_007a7150(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a0 [8];
  int local_80 [4];
  float local_70 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = FUN_0045baf0(0x10);
  if (iVar3 != 0) {
    *(int *)iVar3 = iVar3;
  }
  if ((int *)(iVar3 + 4) != (int *)0x0) {
    *(int *)(iVar3 + 4) = iVar3;
  }
  *(int *)(param_1 + 4) = iVar3;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0040d240(param_3);
  piVar4 = local_a0;
  iVar3 = 4;
  do {
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4 = piVar4 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pfVar5 = local_70 + 6;
  iVar3 = 8;
  do {
    pfVar5[-2] = 0.0;
    pfVar5[-1] = 0.0;
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_70[4] = local_c4 * param_2[2] + local_d4 * param_2[1] + local_e4 * *param_2 + local_b4;
  local_70[5] = local_c0 * param_2[2] + local_d0 * param_2[1] + local_e0 * *param_2 + local_b0;
  local_70[6] = local_bc * param_2[2] + local_cc * param_2[1] + local_dc * *param_2 + local_ac;
  local_70[7] = local_c4 * param_2[5] + local_d4 * param_2[4] + local_e4 * param_2[3] + local_b4;
  local_50 = local_c0 * param_2[5] + local_d0 * param_2[4] + local_e0 * param_2[3] + local_b0;
  local_4c = local_bc * param_2[5] + local_cc * param_2[4] + local_dc * param_2[3] + local_ac;
  local_48 = local_c4 * param_2[8] + local_d4 * param_2[7] + local_e4 * param_2[6] + local_b4;
  local_44 = local_c0 * param_2[8] + local_d0 * param_2[7] + local_e0 * param_2[6] + local_b0;
  local_40 = local_bc * param_2[8] + local_cc * param_2[7] + local_dc * param_2[6] + local_ac;
  local_3c = local_c4 * param_2[0xb] + local_d4 * param_2[10] + local_e4 * param_2[9] + local_b4;
  local_38 = local_c0 * param_2[0xb] + local_d0 * param_2[10] + local_e0 * param_2[9] + local_b0;
  local_34 = local_bc * param_2[0xb] + local_cc * param_2[10] + local_dc * param_2[9] + local_ac;
  local_30 = local_c4 * param_2[0xe] + local_d4 * param_2[0xd] + local_e4 * param_2[0xc] + local_b4;
  local_2c = local_c0 * param_2[0xe] + local_d0 * param_2[0xd] + local_e0 * param_2[0xc] + local_b0;
  local_28 = local_bc * param_2[0xe] + local_cc * param_2[0xd] + local_dc * param_2[0xc] + local_ac;
  local_24 = local_c4 * param_2[0x11] + local_d4 * param_2[0x10] + local_e4 * param_2[0xf] +
             local_b4;
  local_20 = local_c0 * param_2[0x11] + local_d0 * param_2[0x10] + local_e0 * param_2[0xf] +
             local_b0;
  local_1c = local_bc * param_2[0x11] + local_cc * param_2[0x10] + local_dc * param_2[0xf] +
             local_ac;
  local_18 = local_c4 * param_2[0x14] + local_d4 * param_2[0x13] + local_e4 * param_2[0x12] +
             local_b4;
  local_14 = local_c0 * param_2[0x14] + local_d0 * param_2[0x13] + local_e0 * param_2[0x12] +
             local_b0;
  local_10 = local_bc * param_2[0x14] + local_cc * param_2[0x13] + local_dc * param_2[0x12] +
             local_ac;
  local_c = local_c4 * param_2[0x17] + local_d4 * param_2[0x16] + local_e4 * param_2[0x15] +
            local_b4;
  local_80[3] = 0;
  local_80[2] = 0;
  local_80[1] = 0;
  local_8 = local_c0 * param_2[0x17] + local_d0 * param_2[0x16] + local_e0 * param_2[0x15] +
            local_b0;
  local_80[0] = 0;
  local_70[3] = 0.0;
  local_70[2] = 0.0;
  local_70[1] = 0.0;
  iVar3 = 1;
  uVar10 = 2;
  pfVar5 = &local_50;
  local_4 = local_bc * param_2[0x17] + local_cc * param_2[0x16] + local_dc * param_2[0x15] +
            local_ac;
  local_70[0] = local_70[5];
  do {
    fVar1 = *pfVar5;
    iVar7 = 0;
    iVar9 = iVar3;
    if (0 < (int)uVar10) {
      do {
        iVar8 = iVar9;
        if (fVar1 < local_70[iVar3]) {
          fVar2 = local_70[iVar7];
          local_70[iVar7] = fVar1;
          iVar8 = local_80[iVar7];
          local_80[iVar7] = iVar9;
          fVar1 = fVar2;
        }
        iVar7 = iVar7 + 1;
        iVar9 = iVar8;
      } while (iVar7 < (int)uVar10);
    }
    local_70[iVar3] = fVar1;
    local_80[iVar3] = iVar3;
    iVar3 = iVar3 + 1;
    pfVar5 = pfVar5 + 3;
    uVar10 = uVar10 - 1;
  } while (uVar10 < 0x80000000);
  iVar9 = 4;
  iVar3 = -1;
  pfVar5 = local_70 + 4;
  pfVar11 = &local_2c;
  do {
    fVar1 = *pfVar11;
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        if (fVar1 < *pfVar5) {
          local_80[iVar7] = iVar9;
          local_70[iVar7] = fVar1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    iVar9 = iVar9 + 1;
    pfVar11 = pfVar11 + 3;
    pfVar5 = pfVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (-5 < iVar3);
  switch(1 << ((byte)local_80[3] & 0x1f) | 1 << ((byte)local_80[0] & 0x1f) |
         1 << ((byte)local_80[1] & 0x1f) | 1 << ((byte)local_80[2] & 0x1f)) {
  case 0xf:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    break;
  default:
    goto switchD_007a766b_caseD_10;
  case 0x33:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    break;
  case 0x55:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    break;
  case 0xaa:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    break;
  case 0xcc:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
    break;
  case 0xf0:
    FUN_0074f6a0();
    FUN_0074f6a0();
    FUN_0074f6a0();
  }
  FUN_0074f6a0();
switchD_007a766b_caseD_10:
  piVar4 = local_a0;
  local_e8 = 4;
  do {
    iVar3 = *(int *)(param_1 + 4);
    iVar9 = *(int *)(iVar3 + 4);
    piVar6 = (int *)FUN_0045baf0(0x10);
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar3;
      piVar6[1] = iVar9;
      piVar6[2] = *piVar4;
      piVar6[3] = piVar4[1];
    }
    FUN_0078bce0(1);
    *(int **)(iVar3 + 4) = piVar6;
    piVar4 = piVar4 + 2;
    local_e8 = local_e8 + -1;
    *(int **)piVar6[1] = piVar6;
  } while (local_e8 != 0);
  return param_1;
}


