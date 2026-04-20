/*
 * Program: BF1942_r.exe
 * Function: FUN_00417acf
 * Entry: 00417acf
 * Naming: address-based
 */


void FUN_00417acf(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af413c;
  thunk_FUN_004179d9();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


