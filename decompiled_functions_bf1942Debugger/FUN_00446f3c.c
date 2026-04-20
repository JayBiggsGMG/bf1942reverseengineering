/*
 * Program: BF1942_r.exe
 * Function: FUN_00446f3c
 * Entry: 00446f3c
 * Naming: address-based
 */


void FUN_00446f3c(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af7158;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


