/*
 * Program: BF1942_r.exe
 * Function: FUN_00457dc9
 * Entry: 00457dc9
 * Naming: address-based
 */


void FUN_00457dc9(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00af7158;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


