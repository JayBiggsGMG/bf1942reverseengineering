/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5db8
 * Entry: 008f5db8
 * Naming: address-based
 */


void FUN_008f5db8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined1 local_18 [16];
  float local_8;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_004a9cf5(param_3);
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
      local_8 = (float)(fVar1 + (float10)local_8);
    }
    (**(code **)(*param_4 + 4))(param_1,(int *)(in_ECX + 4),local_18,param_2);
  }
  return;
}


