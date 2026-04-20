/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b101
 * Entry: 0088b101
 * Naming: address-based
 */


void FUN_0088b101(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bad5f4;
  DAT_00d368a8 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


