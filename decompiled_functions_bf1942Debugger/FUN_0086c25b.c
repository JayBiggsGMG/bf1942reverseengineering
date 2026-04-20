/*
 * Program: BF1942_r.exe
 * Function: FUN_0086c25b
 * Entry: 0086c25b
 * Naming: address-based
 */


void FUN_0086c25b(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bab508;
  FUN_008bbf3d();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


