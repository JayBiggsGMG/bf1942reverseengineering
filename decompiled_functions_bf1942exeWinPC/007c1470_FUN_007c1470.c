// Function: FUN_007c1470
// Address: 007c1470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_007c1470(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [9];
  
  fVar3 = *(float *)(param_2 + 0x2c) * *(float *)(param_1 + 0x28) -
          *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x2c) -
          *(float *)(param_2 + 0x2c) * *(float *)(param_1 + 0x24);
  local_24[2] = *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x24) -
                *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x28);
  fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + local_24[2] * local_24[2]);
  if ((float)_DAT_008dbfb8 <= fVar5) {
    fVar5 = _DAT_008c53c8 / fVar5;
    local_24[4] = 0.0;
    local_24[5] = 0.0;
    local_24[3] = 0.0;
    local_24[0] = fVar3 * fVar5;
    local_24[1] = fVar4 * fVar5;
    local_24[2] = local_24[2] * fVar5;
    bVar9 = ABS(fVar4 * fVar5) <= ABS(fVar3 * fVar5);
    uVar13 = (uint)!bVar9;
    uVar12 = (uint)bVar9;
    if (ABS(local_24[2]) <= ABS(local_24[uVar13])) {
      uVar11 = 2;
    }
    else {
      uVar11 = uVar13;
      uVar13 = 2;
    }
    fVar3 = *(float *)(param_1 + 0x24 + uVar12 * 4);
    local_24[uVar13 + 3] = 0.0;
    fVar4 = *(float *)(param_2 + 0x24 + uVar11 * 4);
    pfVar1 = local_24 + uVar12 + 3;
    fVar5 = *(float *)(param_2 + 0x24 + uVar12 * 4);
    fVar6 = *(float *)(param_1 + 0x24 + uVar11 * 4);
    fVar7 = *(float *)(param_1 + 0x30);
    fVar8 = *(float *)(param_2 + 0x30);
    pfVar2 = local_24 + uVar11 + 3;
    *pfVar1 = -fVar7 * *(float *)(param_2 + 0x24 + uVar11 * 4) -
              -fVar8 * *(float *)(param_1 + 0x24 + uVar11 * 4);
    *pfVar2 = -fVar8 * *(float *)(param_1 + 0x24 + uVar12 * 4) -
              -fVar7 * *(float *)(param_2 + 0x24 + uVar12 * 4);
    fVar3 = _DAT_008c53c8 / (fVar3 * fVar4 - fVar5 * fVar6);
    *pfVar1 = fVar3 * *pfVar1;
    *pfVar2 = fVar3 * *pfVar2;
    cVar10 = FUN_007c1100(local_24,&local_34,&local_30);
    if ((((cVar10 != '\0') && (cVar10 = FUN_007c1100(local_24,&local_2c,&local_28), cVar10 != '\0'))
        && (local_34 <= local_28)) && (local_2c <= local_30)) {
      if (local_34 < local_2c) {
        local_34 = local_2c;
      }
      if (local_28 < local_30) {
        local_30 = local_28;
      }
      *param_3 = local_24[0] * local_34 + local_24[3];
      param_3[1] = local_24[1] * local_34 + local_24[4];
      param_3[2] = local_24[2] * local_34 + local_24[5];
      *param_4 = local_24[0] * local_30 + local_24[3];
      param_4[1] = local_24[1] * local_30 + local_24[4];
      param_4[2] = local_24[2] * local_30 + local_24[5];
      return 1;
    }
  }
  return 0;
}


