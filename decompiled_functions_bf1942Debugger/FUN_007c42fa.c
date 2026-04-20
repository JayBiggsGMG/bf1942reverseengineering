/*
 * Program: BF1942_r.exe
 * Function: FUN_007c42fa
 * Entry: 007c42fa
 * Naming: address-based
 */


void FUN_007c42fa(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    thunk_FUN_00494f3a(*in_ECX);
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


