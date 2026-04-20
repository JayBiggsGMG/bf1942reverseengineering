/*
 * Program: BF1942_r.exe
 * Function: FUN_008d10ff
 * Entry: 008d10ff
 * Naming: address-based
 */


void FUN_008d10ff(byte param_1)

{
  FUN_008d10bb();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


