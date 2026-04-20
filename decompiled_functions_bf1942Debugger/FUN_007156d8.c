/*
 * Program: BF1942_r.exe
 * Function: FUN_007156d8
 * Entry: 007156d8
 * Naming: address-based
 */


void FUN_007156d8(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_0075ba25();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0x50,*(undefined4 *)(in_ECX + -4),FUN_0075ba25);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


