/*
 * Program: BF1942_r.exe
 * Function: FUN_00846e22
 * Entry: 00846e22
 * Naming: address-based
 */


void FUN_00846e22(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba944c;
  DAT_00d35240 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


