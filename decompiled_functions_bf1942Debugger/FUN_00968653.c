/*
 * Program: BF1942_r.exe
 * Function: FUN_00968653
 * Entry: 00968653
 * Naming: address-based
 */


void FUN_00968653(byte param_1)

{
  undefined4 *in_ECX;
  
  thunk_FUN_00494f9e(*in_ECX);
  *in_ECX = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


