/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa081
 * Entry: 008fa081
 * Naming: address-based
 */


void FUN_008fa081(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbaa50;
  FUN_00900024();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


