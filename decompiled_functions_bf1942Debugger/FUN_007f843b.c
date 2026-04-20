/*
 * Program: BF1942_r.exe
 * Function: FUN_007f843b
 * Entry: 007f843b
 * Naming: address-based
 */


void FUN_007f843b(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba3078;
  DAT_00d34a3c = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


