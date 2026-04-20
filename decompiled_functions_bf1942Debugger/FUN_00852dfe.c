/*
 * Program: BF1942_r.exe
 * Function: FUN_00852dfe
 * Entry: 00852dfe
 * Naming: address-based
 */


void FUN_00852dfe(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baa678;
  FUN_008b831b();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


