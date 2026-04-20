/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0c5d
 * Entry: 005c0c5d
 * Naming: address-based
 */


void FUN_005c0c5d(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int *in_ECX;
  int *piVar9;
  float10 fVar10;
  undefined4 *puVar11;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (in_ECX[0x14] != 0) {
    return;
  }
  fVar1 = (float)in_ECX[0x75];
  in_ECX[0x75] = (int)((float)param_1 + fVar1);
  if ((float)param_1 + fVar1 < 0.5) {
    return;
  }
  local_8 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if ((local_8 == (int *)0x0) || ((float)in_ECX[0x6d] == -1.0)) goto LAB_005c0d5e;
  local_c = 0.0;
  piVar3 = (int *)(**(code **)(*DAT_00c285d4 + 0xb4))(in_ECX[0x6f]);
  if (piVar3 == (int *)0x0) {
LAB_005c0e55:
    param_1 = (int *)((uint)param_1 & 0xffffff);
    fVar10 = (float10)(**(code **)(*in_ECX + 0x44))();
    local_14 = (float)fVar10;
    fVar10 = (float10)(**(code **)(*in_ECX + 0x44))();
    local_14 = (float)(fVar10 * (float10)local_14);
    local_10 = (float)(**(code **)(*DAT_00c285dc + 0x2c))();
    piVar3 = *(int **)((int)local_10 + 4);
    if ((piVar3 != (int *)0x0) && (piVar9 = (int *)*piVar3, piVar9 != piVar3)) {
      do {
        piVar3 = (int *)thunk_FUN_004204e0();
        if (*(char *)((int)piVar3 + 0xa9) != '\0') {
          iVar4 = (**(code **)(*piVar3 + 0x38))();
          iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
          if (iVar4 == 0x9493) {
            piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
            uVar5 = (**(code **)(*piVar3 + 0x34))();
            puVar11 = &local_20;
            (**(code **)(*in_ECX + 0x34))(puVar11,uVar5);
            thunk_FUN_0046e4f4(puVar11,uVar5);
            fVar10 = (float10)thunk_FUN_00428c37();
            if (fVar10 < (float10)local_14) {
              param_1 = (int *)CONCAT13(1,param_1._0_3_);
            }
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)*(int *)((int)local_10 + 4));
      if (param_1._3_1_ != '\0') goto LAB_005c0d52;
    }
    param_1 = *(int **)in_ECX[0x56];
    if (param_1 != (int *)in_ECX[0x56]) {
      do {
        cVar2 = (**(code **)(**(int **)((int)param_1 + 0x10) + 0x14))();
        if (cVar2 != '\0') goto LAB_005c0d52;
        thunk_FUN_0046e20d();
      } while (param_1 != (int *)in_ECX[0x56]);
    }
    if ((float)in_ECX[0x6d] == 0.0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      (**(code **)(*local_8 + 0xf4))();
    }
    else {
      fVar1 = (float)in_ECX[0x6d];
      in_ECX[0x6d] = (int)(fVar1 - (float)in_ECX[0x75]);
      if (fVar1 - (float)in_ECX[0x75] < 0.0) {
        in_ECX[0x6d] = 0;
      }
    }
    cVar2 = (**(code **)(*DAT_00c06104 + 0xbc))();
    if (cVar2 == '\0') {
      local_10 = 0.0;
      local_14 = 0.0;
      fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
      param_1 = (int *)(float)fVar10;
      fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
    }
    else {
      (**(code **)(*DAT_00c06104 + 0xc4))(&local_10,&local_14,&param_1,&local_c);
      param_1 = (int *)(local_10 + (float)param_1);
      fVar10 = (float10)local_14 + (float10)local_c;
    }
    local_c = (float)fVar10;
    pfVar6 = (float *)(**(code **)(*in_ECX + 0x34))();
    piVar3 = local_8;
    if ((((local_10 <= *pfVar6) && (local_14 <= pfVar6[2])) && (*pfVar6 <= (float)param_1)) &&
       (pfVar6[2] <= local_c)) {
      uVar7 = (**(code **)(*DAT_00c54448 + 0x4c))(*pfVar6,pfVar6[2]);
      piVar3 = local_8;
      uVar8 = (**(code **)(*local_8 + 0x2c0))();
      if (uVar7 != (uVar8 & 0xff)) goto LAB_005c0d5e;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    (**(code **)(*piVar3 + 0xf4))();
  }
  else {
    iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
    if (iVar4 == 0x94a1) {
      local_c = (float)piVar3[0x13];
    }
    uVar5 = (**(code **)(*in_ECX + 0x34))();
    puVar11 = &local_20;
    (**(code **)(*piVar3 + 0x34))(puVar11,uVar5);
    thunk_FUN_0046e4f4(puVar11,uVar5);
    fVar10 = (float10)thunk_FUN_00428c37();
    fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
    fVar10 = (float10)thunk_FUN_004273cc((float)fVar10);
    if ((local_c == 0.0) || ((float10)*(float *)((int)local_c + 0x21c) < fVar10)) goto LAB_005c0e55;
LAB_005c0d52:
    in_ECX[0x6d] = in_ECX[0x6e];
  }
LAB_005c0d5e:
  if ((0.0 < *(float *)(in_ECX[0x49] + 0x358)) && ((int *)in_ECX[0x18] != (int *)0x0)) {
    fVar10 = (float10)(**(code **)(*(int *)in_ECX[0x18] + 0xc4))();
    piVar3 = local_8;
    param_1 = (int *)(float)fVar10;
    if ((*(float *)(in_ECX[0x49] + 0x358) < (float)param_1) && (local_8 != (int *)0x0)) {
      local_14 = *(float *)(in_ECX[0x49] + 0x35c) * (float)in_ECX[0x75];
      (**(code **)(*in_ECX + 0x34))();
      (**(code **)(*piVar3 + 0xf4))();
    }
    iVar4 = in_ECX[0x49];
    if ((float)param_1 <= *(float *)(iVar4 + 0x354)) {
      fVar1 = *(float *)(iVar4 + 0x348) * (float)in_ECX[0x75] + (float)in_ECX[0x6c];
      in_ECX[0x6c] = (int)fVar1;
      if (1.0 < fVar1) {
        in_ECX[0x6c] = 0x3f800000;
      }
    }
    else {
      fVar1 = (float)in_ECX[0x6c] - *(float *)(iVar4 + 0x344) * (float)in_ECX[0x75];
      in_ECX[0x6c] = (int)fVar1;
      if (fVar1 < 0.0) {
        in_ECX[0x6c] = 0;
        FUN_005bfe19(*(float *)(iVar4 + 0x34c) * (float)in_ECX[0x75]);
      }
    }
  }
  in_ECX[0x75] = 0;
  return;
}


