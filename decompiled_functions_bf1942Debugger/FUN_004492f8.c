/*
 * Program: BF1942_r.exe
 * Function: FUN_004492f8
 * Entry: 004492f8
 * Naming: address-based
 */


void FUN_004492f8(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af7158;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


