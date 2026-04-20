/*
 * Program: BF1942_r.exe
 * Function: FUN_008aef9a
 * Entry: 008aef9a
 * Naming: address-based
 */


void FUN_008aef9a(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb087c;
  DAT_00d36f34 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


