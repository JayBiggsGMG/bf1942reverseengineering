/*
 * Program: BF1942_r.exe
 * Function: FUN_006b50d9
 * Entry: 006b50d9
 * Naming: address-based
 */


void FUN_006b50d9(float *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  iVar2 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = **(int **)(iVar2 + 4);
  local_c = iVar2;
  if ((int *)local_8 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = *(int **)(local_8 + 0x10);
      if (((piVar1 != (int *)0x0) && ((*(byte *)((int)piVar1 + 6) & 4) != 0)) &&
         ((iVar3 = thunk_FUN_00420276(), iVar3 == 0 || (*(int *)(iVar3 + 0x50) == 0)))) {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
        local_18 = *pfVar4 + *param_1;
        local_14 = pfVar4[1] + param_1[1];
        local_10 = pfVar4[2] + param_1[2];
        (**(code **)(*piVar1 + 0x38))(&local_18);
        iVar2 = local_c;
      }
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(iVar2 + 4));
  }
  return;
}


