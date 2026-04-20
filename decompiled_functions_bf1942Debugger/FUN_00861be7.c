/*
 * Program: BF1942_r.exe
 * Function: FUN_00861be7
 * Entry: 00861be7
 * Naming: address-based
 */


void FUN_00861be7(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00860c6f();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0x54,*(undefined4 *)(in_ECX + -4),&LAB_008612e2);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


