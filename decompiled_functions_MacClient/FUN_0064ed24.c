/*
 * Program: Battlefield 1942
 * Function: FUN_0064ed24
 * Entry: 0064ed24
 * Naming: address-based
 */


undefined8 FUN_0064ed24(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  char cVar11;
  float *pfVar12;
  ulonglong uVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [7];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_60[1] = *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x24) -
                *(float *)(param_1 + 0x24) * *(float *)(param_2 + 0x2c);
  local_60[0] = *(float *)(param_1 + 0x28) * *(float *)(param_2 + 0x2c) -
                *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x28);
  local_60[2] = *(float *)(param_1 + 0x24) * *(float *)(param_2 + 0x28) -
                *(float *)(param_1 + 0x28) * *(float *)(param_2 + 0x24);
  local_60[6] = local_60[0];
  local_44 = local_60[1];
  local_40 = local_60[2];
  local_3c = local_60[0];
  local_38 = local_60[1];
  local_34 = local_60[2];
  dVar15 = (double)_sqrt((double)(local_60[2] * local_60[2] +
                                 local_60[0] * local_60[0] + local_60[1] * local_60[1]));
  if (0.001 <= (float)dVar15) {
    fVar1 = 1.0 / (float)dVar15;
    local_60[3] = 0.0;
    local_60[4] = 0.0;
    local_60[0] = local_60[0] * fVar1;
    local_60[5] = 0.0;
    local_60[1] = local_60[1] * fVar1;
    local_60[2] = local_60[2] * fVar1;
    dVar15 = (double)_fabs();
    dVar16 = (double)(float)dVar15;
    dVar15 = (double)_fabs((double)local_60[1]);
    uVar14 = (uint)((double)(float)dVar15 <= dVar16);
    bVar7 = (double)(float)dVar15 > dVar16;
    uVar13 = (ulonglong)bVar7;
    dVar15 = (double)_fabs((double)local_60[bVar7]);
    dVar16 = (double)(float)dVar15;
    dVar15 = (double)_fabs((double)local_60[2]);
    if ((double)(float)dVar15 <= dVar16) {
      uVar9 = 2;
    }
    else {
      uVar9 = uVar13;
      uVar13 = 2;
    }
    fVar1 = *(float *)(param_2 + 0x30);
    fVar2 = *(float *)(param_1 + 0x30);
    iVar8 = (int)(uVar9 << 2);
    fVar3 = *(float *)(param_1 + iVar8 + 0x24);
    fVar4 = *(float *)(param_1 + uVar14 * 4 + 0x24);
    fVar5 = *(float *)(param_2 + iVar8 + 0x24);
    fVar6 = *(float *)(param_2 + uVar14 * 4 + 0x24);
    pfVar12 = local_60 + 3;
    *(float *)((int)pfVar12 + (int)(uVar13 << 2)) = 0.0;
    pfVar12[uVar14] = -fVar2 * fVar5 - -fVar1 * fVar3;
    *(float *)((int)pfVar12 + iVar8) = fVar2 * fVar6 + -fVar1 * fVar4;
    fVar1 = fVar4 * fVar5 - fVar3 * fVar6;
    pfVar12[uVar14] = pfVar12[uVar14] / fVar1;
    *(float *)((int)pfVar12 + iVar8) = *(float *)((int)pfVar12 + iVar8) / fVar1;
    cVar11 = FUN_0064e99c(param_1,pfVar12,local_60,&local_70,&local_6c);
    if (cVar11 == '\0') {
      uVar10 = 0;
    }
    else {
      cVar11 = FUN_0064e99c(param_2,local_60 + 3,local_60,&local_68,&local_64);
      if (cVar11 == '\0') {
        uVar10 = 0;
      }
      else if ((local_64 < local_70) || (local_6c < local_68)) {
        uVar10 = 0;
      }
      else {
        if (local_70 < local_68) {
          local_70 = local_68;
        }
        if (local_64 < local_6c) {
          local_6c = local_64;
        }
        uVar10 = 1;
        *param_3 = local_60[3] + local_60[0] * local_70;
        param_3[1] = local_60[4] + local_60[1] * local_70;
        param_3[2] = local_60[5] + local_60[2] * local_70;
        *param_4 = local_60[3] + local_60[0] * local_6c;
        param_4[1] = local_60[4] + local_60[1] * local_6c;
        param_4[2] = local_60[5] + local_60[2] * local_6c;
      }
    }
  }
  else {
    uVar10 = 0;
  }
  return uVar10;
}


