/*
 * Program: BF1942_r.exe
 * Function: FUN_00502256
 * Entry: 00502256
 * Naming: address-based
 */


void FUN_00502256(byte param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


