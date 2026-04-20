/*
 * Program: BF1942_r.exe
 * Function: FUN_0070197b
 * Entry: 0070197b
 * Naming: address-based
 */


void FUN_0070197b(byte param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


