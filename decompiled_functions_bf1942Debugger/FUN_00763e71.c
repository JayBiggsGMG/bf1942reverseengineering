/*
 * Program: BF1942_r.exe
 * Function: FUN_00763e71
 * Entry: 00763e71
 * Naming: address-based
 */


void FUN_00763e71(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int in_ECX;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 local_c4 [16];
  undefined4 local_84 [4];
  undefined4 auStack_74 [4];
  undefined4 auStack_64 [8];
  float local_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24 [7];
  float local_8;
  
  if (param_3 != (int *)0x0) {
    puVar8 = (undefined4 *)(**(code **)(*param_3 + 0x3c))();
    puVar11 = local_84;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
    FUN_00761441();
    FUN_005b9588();
    puVar8 = (undefined4 *)(**(code **)(*param_4 + 0x60))();
    puVar11 = local_c4;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
    pfVar9 = (float *)(**(code **)(*param_3 + 0x34))();
    local_44 = *pfVar9;
    local_28 = 0.0;
    fStack_40 = pfVar9[1];
    fStack_3c = pfVar9[2];
    thunk_FUN_0046e39e(&local_44,&local_30);
    local_8 = local_28 * *(float *)(in_ECX + 0x40);
    local_24[0] = 0.0;
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    local_24[3] = 0.0;
    local_24[4] = 0.0;
    local_24[5] = 0.0;
    thunk_FUN_0046e39e(param_1,local_24);
    thunk_FUN_0046e39e(param_2,local_24 + 3);
    local_44 = local_24[0];
    fStack_40 = local_24[1];
    fStack_3c = local_24[2];
    puVar8 = (undefined4 *)thunk_FUN_0046e4f4(&local_30,local_24 + 3);
    local_24[4] = (float)puVar8[1];
    local_24[3] = (float)*puVar8;
    local_24[5] = (float)puVar8[2];
    param_3 = (int *)0x0;
    fVar3 = *(float *)(in_ECX + 0x3c) / *(float *)(in_ECX + 0x44);
    param_1 = 2;
    do {
      iVar10 = (param_1 + -1) % 3;
      fVar1 = local_24[param_1 % 3 + 3];
      pfVar9 = local_24 + (int)param_3 + 3;
      fVar2 = local_24[iVar10 + 3];
      fVar4 = (fVar1 * fVar1 + fVar2 * fVar2) - *pfVar9 * *pfVar9 * fVar3 * fVar3;
      fVar6 = local_24[(int)param_3] - local_8;
      fVar5 = (local_24[param_1 % 3 + 3] * local_24[param_1 % 3] +
              local_24[iVar10] * local_24[iVar10 + 3]) - fVar6 * *pfVar9 * fVar3 * fVar3;
      fVar5 = fVar5 + fVar5;
      fVar1 = local_24[param_1 % 3];
      fVar2 = local_24[iVar10];
      local_24[6] = (fVar5 * fVar5) / (fVar4 * fVar4 * 4.0) -
                    ((fVar1 * fVar1 + fVar2 * fVar2) - fVar6 * fVar6 * fVar3 * fVar3) / fVar4;
      if (0.0 <= local_24[6]) {
        fVar5 = fVar5 / (fVar4 + fVar4);
        fVar12 = (float10)thunk_FUN_004273e3(local_24[6]);
        local_38 = (float)(fVar12 - (float10)fVar5);
        fVar12 = (float10)thunk_FUN_004273e3(local_24[6]);
        local_34 = (float)((float10)-fVar5 - fVar12);
        fVar1 = local_38 * *pfVar9 + local_24[(int)param_3];
        if (((fVar1 < local_8) && ((1.0 - *(float *)(in_ECX + 0x44)) * local_8 < fVar1)) ||
           ((fVar1 = local_34 * *pfVar9 + local_24[(int)param_3], fVar1 < local_8 &&
            ((1.0 - *(float *)(in_ECX + 0x44)) * local_8 < fVar1)))) break;
      }
      param_3 = (int *)((int)param_3 + 1);
      param_1 = param_1 + 1;
    } while (param_1 < 5);
    local_30 = local_84[(int)param_3];
    local_2c = auStack_74[(int)param_3];
    local_28 = (float)auStack_64[(int)param_3];
    *(undefined4 *)(in_ECX + 0x50) = local_84[(int)param_3];
    *(undefined4 *)(in_ECX + 0x54) = local_2c;
    *(float *)(in_ECX + 0x58) = local_28;
    cVar7 = FUN_00734dd3(local_8 * *(float *)(in_ECX + 0x3c),&local_38);
    if (cVar7 == '\0') {
      if (param_3 != (int *)0x3) {
        *(int **)(in_ECX + 0x48) = param_3;
        *(undefined1 *)(in_ECX + 0x4c) = 1;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x48) = 3;
      *(undefined1 *)(in_ECX + 0x4d) = 1;
    }
  }
  return;
}


