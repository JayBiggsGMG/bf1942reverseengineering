/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b8ba
 * Entry: 0068b8ba
 * Naming: address-based
 */


void FUN_0068b8ba(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_0068e88a();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0xa8,*(undefined4 *)(in_ECX + -4),FUN_0068e88a);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


