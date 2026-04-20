/*
 * Program: BF1942_r.exe
 * Function: FUN_00693d49
 * Entry: 00693d49
 * Naming: address-based
 */


void FUN_00693d49(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)(**(int **)(in_ECX + 0x54) + 0x28);
  }
  (**(code **)(*param_2 + 0xc))(param_1,param_3);
  return;
}


