/*
 * Program: BF1942_r.exe
 * Function: FUN_00693d6c
 * Entry: 00693d6c
 * Naming: address-based
 */


void FUN_00693d6c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if (param_3 == (int *)0x0) {
    param_3 = *(int **)(**(int **)(in_ECX + 0x54) + 0x28);
  }
  (**(code **)(*param_3 + 0x10))(param_1,param_2);
  return;
}


