/*
 * Program: BF1942_r.exe
 * Function: FUN_00458a03
 * Entry: 00458a03
 * Naming: address-based
 */


void FUN_00458a03(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af7158;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


