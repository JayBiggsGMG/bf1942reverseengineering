/*
 * Program: BF1942_r.exe
 * Function: FUN_007c3474
 * Entry: 007c3474
 * Naming: address-based
 */


void FUN_007c3474(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b97130;
  DAT_00d23878 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


