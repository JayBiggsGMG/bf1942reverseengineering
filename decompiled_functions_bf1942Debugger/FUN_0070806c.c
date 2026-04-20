/*
 * Program: BF1942_r.exe
 * Function: FUN_0070806c
 * Entry: 0070806c
 * Naming: address-based
 */


void FUN_0070806c(byte param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


