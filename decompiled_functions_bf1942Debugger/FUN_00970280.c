/*
 * Program: BF1942_r.exe
 * Function: FUN_00970280
 * Entry: 00970280
 * Naming: address-based
 */


void FUN_00970280(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bccab8;
  FUN_0096f231();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


