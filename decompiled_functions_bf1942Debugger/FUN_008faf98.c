/*
 * Program: BF1942_r.exe
 * Function: FUN_008faf98
 * Entry: 008faf98
 * Naming: address-based
 */


void FUN_008faf98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_20 [24];
  float local_8;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    if (*(int *)(param_5 + 4) == 0) {
      *(int *)(param_5 + 4) = iVar1;
      if (*(int **)(in_ECX + 0xc) == (int *)0x0) {
        fVar2 = (float10)1;
      }
      else {
        fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
      }
      *(float *)(param_5 + 0x18) = (float)fVar2;
      FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
      *(undefined4 *)(param_5 + 4) = 0;
      return;
    }
    FUN_008eae2e(param_5,iVar1,0x3f800000);
    if (*(int **)(in_ECX + 0xc) == (int *)0x0) {
      fVar2 = (float10)1;
    }
    else {
      fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    }
    param_5 = local_20;
    local_8 = (float)fVar2;
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


