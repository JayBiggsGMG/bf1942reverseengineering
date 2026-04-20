/*
 * Program: BF1942_r.exe
 * Function: FUN_008f20a5
 * Entry: 008f20a5
 * Naming: address-based
 */


void FUN_008f20a5(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  undefined1 local_130 [140];
  undefined1 local_a4 [140];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (((*(int *)(in_ECX + 0x10) != 0) && (*(int *)(in_ECX + 0x14) != 0)) &&
     (*(int **)(in_ECX + 0xc) != (int *)0x0)) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    if (fVar3 < (float10)0.0 == (fVar3 == (float10)0.0)) {
      thunk_FUN_004a9cf5(param_3);
      local_18 = *param_3 + 2.0;
      pfVar1 = param_3 + 2;
      local_14 = param_3[1] + 2.0;
      local_10 = *pfVar1 - 4.0;
      local_c = param_3[3] - 4.0;
      thunk_FUN_004aaa2f(&local_18,param_4,*(int *)(in_ECX + 0x14) + 0x18);
      FUN_00900fdb(param_1,0,local_a4);
      thunk_FUN_004a9cf5(param_3);
      piVar2 = *(int **)(in_ECX + 8);
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
      uVar4 = param_1;
      fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1,(float)fVar3);
      FUN_008f2005(&local_18,(float)fVar3,uVar4);
      if (*(char *)(in_ECX + 0x18) == '\0') {
        local_18 = *param_3 + 2.0;
        piVar2 = *(int **)(in_ECX + 8);
        local_14 = (local_14 + param_3[3]) - 2.0;
        local_10 = *pfVar1 - 4.0;
        fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
        uVar4 = param_1;
        fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1,(float)fVar3);
        fVar3 = (float10)FUN_008f1f24(pfVar1,(float)fVar3,uVar4);
        fVar3 = -fVar3;
      }
      else {
        piVar2 = *(int **)(in_ECX + 8);
        local_18 = local_18 + 2.0;
        local_14 = local_14 + 2.0;
        fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))();
        uVar4 = param_1;
        fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))(param_1,(float)fVar3);
        fVar3 = (float10)FUN_008f1f24(pfVar1,(float)fVar3,uVar4);
        local_10 = (float)fVar3;
        fVar3 = (float10)param_3[3] - (float10)4.0;
      }
      local_c = (float)fVar3;
      thunk_FUN_004aaa2f(&local_18,param_4,*(int *)(in_ECX + 0x10) + 0x18);
      FUN_00900fdb(param_1,0,local_130);
    }
  }
  return;
}


