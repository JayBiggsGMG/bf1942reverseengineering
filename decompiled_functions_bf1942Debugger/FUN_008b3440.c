/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3440
 * Entry: 008b3440
 * Naming: address-based
 */


void FUN_008b3440(byte param_1)

{
  FUN_008b33fd();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


