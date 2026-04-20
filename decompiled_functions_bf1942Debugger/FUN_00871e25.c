/*
 * Program: BF1942_r.exe
 * Function: FUN_00871e25
 * Entry: 00871e25
 * Naming: address-based
 */


void FUN_00871e25(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab7a8;
  FUN_008bbf3d();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


