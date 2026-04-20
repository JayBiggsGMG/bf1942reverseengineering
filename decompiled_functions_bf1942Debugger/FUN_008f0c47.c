/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0c47
 * Entry: 008f0c47
 * Naming: address-based
 */


void FUN_008f0c47(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined1 local_130 [140];
  undefined1 local_a4 [140];
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float local_c;
  
  if (((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(in_ECX + 0x10) != 0)) &&
     (*(int **)(in_ECX + 0x18) != (int *)0x0)) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
    if ((fVar2 < (float10)0.0 == (fVar2 == (float10)0.0)) && (0 < *(int *)(in_ECX + 0x1c))) {
      thunk_FUN_004aa967(param_3,param_4);
      FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0xc),local_a4);
      thunk_FUN_004a9cf5(param_3);
      piVar1 = *(int **)(in_ECX + 0x14);
      fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
      uVar4 = param_1;
      fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
      FUN_008f0755(local_18,(float)fVar2,uVar4);
      piVar1 = *(int **)(in_ECX + 0x14);
      if (*(char *)(in_ECX + 0x20) == '\0') {
        fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
        uVar4 = param_1;
        fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
        fVar2 = (float10)FUN_008f033b(param_3 + 8,(float)fVar2,uVar4);
        if (*(char *)(in_ECX + 0x21) == '\0') {
          fVar3 = ((float10)*(float *)(param_3 + 0xc) + (float10)*(float *)(param_3 + 4)) -
                  (float10)*(int *)(in_ECX + 0x1c);
        }
        else {
          fVar3 = ((float10)*(int *)(in_ECX + 0x1c) + (float10)*(float *)(param_3 + 4)) - fVar2;
        }
        local_14 = (float)fVar3;
        local_c = (float)fVar2;
      }
      else {
        fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))();
        uVar4 = param_1;
        fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1,(float)fVar2);
        fVar2 = (float10)FUN_008f033b(param_3 + 8,(float)fVar2,uVar4);
        local_10 = (float)fVar2;
      }
      thunk_FUN_004aa967(param_3,local_18);
      FUN_00900fdb(param_1,*(undefined4 *)(in_ECX + 0x10),local_130);
    }
  }
  return;
}


