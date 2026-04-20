/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1b39
 * Entry: 008f1b39
 * Naming: address-based
 */


void FUN_008f1b39(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  undefined1 local_130 [140];
  undefined1 local_a4 [140];
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float local_c;
  
  if ((((*(int *)(in_ECX + 0x14) != 0) && (*(int *)(in_ECX + 0xc) != 0)) &&
      (*(int *)(in_ECX + 0x10) != 0)) && (*(int **)(in_ECX + 0x1c) != (int *)0x0)) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
    if (fVar2 < (float10)0.0 == (fVar2 == (float10)0.0)) {
      thunk_FUN_004aaa2f(param_3,param_4,*(int *)(in_ECX + 0xc) + 0x18);
      FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x14),local_a4);
      thunk_FUN_004a9cf5(param_3);
      piVar1 = *(int **)(in_ECX + 0x18);
      fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
      uVar3 = param_1;
      fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
      FUN_008f1a7d(local_18,(float)fVar2,uVar3);
      piVar1 = *(int **)(in_ECX + 0x18);
      if (*(char *)(in_ECX + 0x20) == '\0') {
        fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
        uVar3 = param_1;
        fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
        fVar2 = (float10)FUN_008f19b8(param_3 + 8,(float)fVar2,uVar3);
        if (*(char *)(in_ECX + 0x21) == '\0') {
          local_14 = *(float *)(param_3 + 4);
        }
        else {
          local_14 = (float)(((float10)*(float *)(param_3 + 0xc) + (float10)*(float *)(param_3 + 4))
                            - fVar2);
        }
        local_c = (float)fVar2;
      }
      else {
        fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))();
        uVar3 = param_1;
        fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
        fVar2 = (float10)FUN_008f19b8(param_3 + 8,(float)fVar2,uVar3);
        local_10 = (float)fVar2;
      }
      thunk_FUN_004aaa2f(param_3,local_18,*(int *)(in_ECX + 0x10) + 0x18);
      FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x14),local_130);
    }
  }
  return;
}


