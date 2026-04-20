/*
 * Program: BF1942_r.exe
 * Function: FUN_0085324a
 * Entry: 0085324a
 * Naming: address-based
 */


void FUN_0085324a(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baa730;
  FUN_008b621b();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


