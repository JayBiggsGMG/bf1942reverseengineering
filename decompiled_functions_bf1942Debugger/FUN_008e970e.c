/*
 * Program: BF1942_r.exe
 * Function: FUN_008e970e
 * Entry: 008e970e
 * Naming: address-based
 */


void FUN_008e970e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x10) = (float)fVar1;
  }
  FUN_008e91de(in_ECX + 4);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


