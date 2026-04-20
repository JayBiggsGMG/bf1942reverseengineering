/*
 * Program: BF1942_r.exe
 * Function: FUN_005eea08
 * Entry: 005eea08
 * Naming: address-based
 */


void FUN_005eea08(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x3c))(param_1,param_2);
  }
  return;
}


