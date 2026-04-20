/*
 * Program: BF1942_r.exe
 * Function: FUN_0093fd76
 * Entry: 0093fd76
 * Naming: address-based
 */


int FUN_0093fd76(char *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  float local_a4 [32];
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined *local_14;
  float *local_10;
  float *local_c;
  float local_8;
  
  pfVar8 = (float *)(param_2 + 0xc);
  local_10 = (float *)*pfVar8;
  pfVar11 = local_a4;
  local_c = local_10;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar11 = 0.0;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0093e79d();
  pcVar3 = param_1;
  uVar7 = 0;
  pfVar11 = pfVar8;
  do {
    local_18 = local_a4[uVar7] + *pfVar11;
    local_14 = (undefined *)(int)ROUND(local_18 * 255.0 + 0.5);
    local_8 = (float)local_14;
    fVar9 = (float)(int)local_14 * 0.003921569;
    local_a4[uVar7 + 0x10] = fVar9;
    if ((float)local_c <= fVar9) {
      if ((float)local_10 < fVar9) {
        local_10 = (float *)fVar9;
      }
    }
    else {
      local_c = (float *)fVar9;
    }
    fVar9 = local_18 - fVar9;
    uVar10 = uVar7 & 3;
    if (uVar10 != 3) {
      local_a4[uVar7 + 1] = fVar9 * 0.4375 + local_a4[uVar7 + 1];
    }
    if (uVar7 < 0xc) {
      if (uVar10 != 0) {
        local_a4[uVar7 + 3] = fVar9 * 0.1875 + local_a4[uVar7 + 3];
      }
      local_a4[uVar7 + 4] = fVar9 * 0.3125 + local_a4[uVar7 + 4];
      if (uVar10 != 3) {
        local_a4[uVar7 + 5] = fVar9 * 0.0625 + local_a4[uVar7 + 5];
      }
    }
    uVar7 = uVar7 + 1;
    pfVar11 = pfVar11 + 4;
  } while (uVar7 < 0x10);
  local_8 = DAT_00d3dae0;
  iVar6 = FUN_0093f149(param_1 + 8,0);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((float)local_c == 1.0) {
    *pcVar3 = -1;
    pcVar3[1] = -1;
LAB_0093ff58:
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
  }
  else {
    if (((float)local_c == 0.0) || ((float)local_10 == 1.0)) {
      param_2 = 6;
      iVar6 = 6;
    }
    else {
      iVar6 = 8;
      param_2 = 8;
    }
    FUN_0093e8d9(&local_8,&param_1,local_a4 + 0x10,iVar6);
    FUN_0093e79d();
    uVar7 = (uint)ROUND(local_8 * 255.0 + 0.5);
    local_8 = (float)(int)ROUND((float)param_1 * 255.0 + 0.5);
    fVar9 = (float)(uVar7 & 0xff) * 0.003921569;
    local_a4[0x19] = (float)((uint)local_8 & 0xff) * 0.003921569;
    cVar4 = (char)uVar7;
    cVar5 = SUB41(local_8,0);
    if (iVar6 == 8) {
      if (cVar4 == cVar5) {
        *pcVar3 = cVar4;
        pcVar3[1] = cVar5;
        goto LAB_0093ff58;
      }
LAB_0093ffcd:
      pcVar3[1] = cVar4;
      *pcVar3 = cVar5;
      uVar7 = 1;
      do {
        fVar1 = (float)(int)(7 - uVar7);
        if ((int)(7 - uVar7) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        uVar10 = uVar7 + 1;
        local_a4[uVar7 + 0x19] = (fVar2 * fVar9 + fVar1 * local_a4[0x19]) * 0.14285715;
        uVar7 = uVar10;
      } while (uVar10 < 7);
      local_14 = &DAT_00bc9bc8;
      local_a4[0x18] = local_a4[0x19];
      local_a4[0x19] = fVar9;
    }
    else {
      if (iVar6 != 6) goto LAB_0093ffcd;
      *pcVar3 = cVar4;
      pcVar3[1] = cVar5;
      uVar7 = 1;
      do {
        fVar1 = (float)(int)(5 - uVar7);
        if ((int)(5 - uVar7) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        uVar10 = uVar7 + 1;
        local_a4[uVar7 + 0x19] = (fVar2 * local_a4[0x19] + fVar1 * fVar9) * 0.2;
        uVar7 = uVar10;
      } while (uVar10 < 5);
      local_14 = &DAT_00bc9be8;
      local_a4[0x1e] = 0.0;
      local_a4[0x1f] = 1.0;
      local_a4[0x18] = fVar9;
    }
    param_1 = (char *)(iVar6 + -1);
    local_1c = (float)(int)param_1;
    if ((int)param_1 < 0) {
      local_1c = local_1c + 4.2949673e+09;
    }
    if (local_a4[0x18] == local_a4[0x19]) {
      local_18 = 0.0;
    }
    else {
      local_18 = local_1c / (local_a4[0x19] - local_a4[0x18]);
    }
    pfVar11 = local_a4;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar11 = 0.0;
      pfVar11 = pfVar11 + 1;
    }
    FUN_0093e79d();
    local_c = pfVar8;
    fVar9 = 0.0;
    do {
      uVar7 = 0;
      param_1._2_1_ = '\0';
      local_8 = (float)((int)fVar9 + 8U);
      if ((uint)fVar9 < (int)fVar9 + 8U) {
        local_10 = local_c;
        do {
          fVar1 = local_a4[(int)fVar9] + *local_10;
          fVar2 = (fVar1 - local_a4[0x18]) * local_18;
          if (fVar2 < 0.0 == (fVar2 == 0.0)) {
            if (fVar2 < local_1c) {
              local_20 = fVar2 + 0.5;
              local_24 = (int)ROUND(fVar2 + 0.5);
              iVar6 = *(int *)(local_14 + local_24 * 4);
            }
            else if ((param_2 == 6) &&
                    (fVar2 = (local_a4[0x19] + 1.0) * 0.5, fVar2 < fVar1 != (fVar2 == fVar1))) {
              iVar6 = 7;
            }
            else {
              iVar6 = 1;
            }
          }
          else if ((param_2 != 6) || (local_a4[0x18] * 0.5 < fVar1)) {
            iVar6 = 0;
          }
          else {
            iVar6 = 6;
          }
          fVar1 = fVar1 - local_a4[iVar6 + 0x18];
          uVar7 = uVar7 >> 3 | iVar6 << 0x15;
          uVar10 = (uint)fVar9 & 3;
          if (uVar10 != 3) {
            local_a4[(int)fVar9 + 1] = fVar1 * 0.4375 + local_a4[(int)fVar9 + 1];
          }
          if ((uint)fVar9 < 0xc) {
            if (uVar10 != 0) {
              local_a4[(int)fVar9 + 3] = fVar1 * 0.1875 + local_a4[(int)fVar9 + 3];
            }
            local_a4[(int)fVar9 + 4] = fVar1 * 0.3125 + local_a4[(int)fVar9 + 4];
            if (uVar10 != 3) {
              local_a4[(int)fVar9 + 5] = fVar1 * 0.0625 + local_a4[(int)fVar9 + 5];
            }
          }
          local_10 = local_10 + 4;
          fVar9 = (float)((int)fVar9 + 1);
        } while ((uint)fVar9 < (uint)local_8);
        param_1._2_1_ = (char)(uVar7 >> 0x10);
      }
      local_c = local_c + 0x20;
      pcVar3[4] = param_1._2_1_;
      pcVar3[2] = (char)uVar7;
      pcVar3[3] = (char)(uVar7 >> 8);
      fVar9 = local_8;
      pcVar3 = pcVar3 + 3;
    } while ((uint)local_8 < 0x10);
  }
  return 0;
}


