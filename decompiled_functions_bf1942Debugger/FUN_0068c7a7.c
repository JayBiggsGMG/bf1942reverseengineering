/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c7a7
 * Entry: 0068c7a7
 * Naming: address-based
 */


void FUN_0068c7a7(byte param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3c) + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


