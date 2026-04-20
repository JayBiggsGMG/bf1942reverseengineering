/*
 * Program: BF1942_r.exe
 * Function: FUN_007080a5
 * Entry: 007080a5
 * Naming: address-based
 */


void FUN_007080a5(byte param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


