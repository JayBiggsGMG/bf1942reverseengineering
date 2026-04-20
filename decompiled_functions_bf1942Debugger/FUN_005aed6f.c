/*
 * Program: BF1942_r.exe
 * Function: FUN_005aed6f
 * Entry: 005aed6f
 * Naming: address-based
 */


void FUN_005aed6f(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *in_ECX;
  float fVar9;
  float fVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  
  iVar6 = (**(code **)(*in_ECX + 0x3c))();
  fVar9 = *(float *)(iVar6 + 0x30);
  iVar1 = *(int *)(iVar6 + 0x34);
  fVar2 = *(float *)(iVar6 + 0x38);
  piVar7 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))();
  local_14 = *pfVar8;
  local_10 = pfVar8[2];
  local_8 = 6.6666665e+09;
  local_4c = 0.0;
  local_48 = 0.0;
  local_1c = fVar9;
  local_18 = fVar2;
  iVar6 = FUN_005ae60a();
  if (2 < iVar6) {
    local_60 = local_14 - local_1c;
    local_58 = local_10 - local_18;
    local_5c = 0.0;
    cVar5 = FUN_005ae835(&local_60);
    if (cVar5 != '\0') {
      iVar11 = 1;
      if (0 < iVar6) {
        do {
          iVar3 = *(int *)(in_ECX[0x47] + 0x204);
          local_3c = local_1c + *(float *)(iVar3 + -8 + iVar11 * 8);
          local_38 = local_18 + *(float *)(iVar3 + -4 + iVar11 * 8);
          pfVar8 = (float *)(iVar3 + (iVar11 % iVar6) * 8);
          local_2c = local_1c + *pfVar8;
          local_28 = local_18 + pfVar8[1];
          local_54 = local_2c - local_3c;
          local_50 = local_28 - local_38;
          local_24 = local_14 - local_3c;
          local_20 = local_10 - local_38;
          local_34 = local_54;
          local_30 = local_50;
          fVar12 = (float10)FUN_005ae6e8();
          local_c = (float)fVar12;
          local_34 = (float)((float10)local_54 * ((float10)1 / fVar12));
          fVar12 = ((float10)1 / fVar12) * (float10)local_30;
          fVar13 = (float10)local_24 * (float10)local_34 + (float10)local_20 * fVar12;
          if ((float10)0.0 <= fVar13) {
            if (fVar13 <= (float10)local_c) {
              local_5c = (float)((float10)local_34 * fVar13);
              fVar10 = local_5c + local_3c;
              fVar9 = (float)(fVar12 * fVar13 + (float10)local_38);
              fVar4 = fVar10 - local_14;
              fVar2 = fVar9 - local_10;
              local_44 = fVar10;
              local_40 = fVar9;
            }
            else {
              fVar4 = local_14 - local_2c;
              fVar2 = local_10 - local_28;
              fVar9 = local_28;
              fVar10 = local_2c;
            }
            fVar2 = fVar4 * fVar4 + fVar2 * fVar2;
          }
          else {
            fVar2 = local_24 * local_24 + local_20 * local_20;
            fVar9 = local_38;
            fVar10 = local_3c;
          }
          if (fVar2 < local_8) {
            local_4c = fVar10;
            local_48 = fVar9;
            local_8 = fVar2;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar6);
      }
      if (local_8 < *(float *)(in_ECX[0x47] + 0x210) * *(float *)(in_ECX[0x47] + 0x210)) {
        if (in_ECX[0x44] == 0) {
          return;
        }
        local_60 = local_4c;
        local_58 = local_48;
        in_ECX[0x54] = (int)local_4c;
        in_ECX[0x55] = iVar1;
        in_ECX[0x56] = (int)local_48;
        local_5c = (float)iVar1;
        (**(code **)(*(int *)in_ECX[0x44] + 0x1c))(in_ECX + 0x48);
        (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
        return;
      }
    }
    if ((int *)in_ECX[0x44] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
    }
  }
  return;
}


