/*
 * Program: BF1942_r.exe
 * Function: FUN_00755cfb
 * Entry: 00755cfb
 * Naming: address-based
 */


void FUN_00755cfb(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_0076d210();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0x28,*(undefined4 *)(in_ECX + -4),FUN_0076d210);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


