/*
 * Program: BF1942_r.exe
 * Function: FUN_007331ea
 * Entry: 007331ea
 * Naming: address-based
 */


void FUN_007331ea(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85ee8;
  FUN_0073274b();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


