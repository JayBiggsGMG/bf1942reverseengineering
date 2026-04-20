/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd48c
 * Entry: 008fd48c
 * Naming: address-based
 */


void FUN_008fd48c(undefined4 param_1,undefined4 param_2,float param_3,int *param_4)

{
  int in_ECX;
  float10 fVar1;
  float local_18;
  float local_14;
  
  thunk_FUN_004a9cf5(param_3);
  param_3 = 0.0;
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    param_3 = (float)fVar1;
  }
  fVar1 = (float10)0;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_18 = local_18 + param_3;
  local_14 = (float)((float10)local_14 + fVar1);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,&local_18,in_ECX + 0x10);
  return;
}


