/*
 * Program: BF1942_r.exe
 * Function: FUN_00874a34
 * Entry: 00874a34
 * Naming: address-based
 */


void FUN_00874a34(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab960;
  FUN_008c022f();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


