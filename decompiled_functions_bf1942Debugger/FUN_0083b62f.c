/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b62f
 * Entry: 0083b62f
 * Naming: address-based
 */


void FUN_0083b62f(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba895c;
  FUN_00838d16();
  FUN_00838d16();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


