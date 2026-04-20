/*
 * Program: BF1942_r.exe
 * Function: FUN_008b684e
 * Entry: 008b684e
 * Naming: address-based
 */


void FUN_008b684e(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1934;
  in_ECX[6] = &PTR_LAB_00bb18f8;
  FUN_008c2d7d();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


