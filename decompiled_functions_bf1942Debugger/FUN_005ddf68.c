/*
 * Program: BF1942_r.exe
 * Function: FUN_005ddf68
 * Entry: 005ddf68
 * Naming: address-based
 */


void FUN_005ddf68(int *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(int **)(in_ECX + 8) = param_1;
  if (param_1 != (int *)0x0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0x28))();
    *(float *)(in_ECX + 0x10) = (float)fVar1;
  }
  return;
}


