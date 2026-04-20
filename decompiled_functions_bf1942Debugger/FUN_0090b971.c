/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b971
 * Entry: 0090b971
 * Naming: address-based
 */


void FUN_0090b971(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc0628;
  FUN_00900771();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


