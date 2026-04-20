/*
 * Program: BF1942_r.exe
 * Function: FUN_009000ec
 * Entry: 009000ec
 * Naming: address-based
 */


void FUN_009000ec(byte param_1)

{
  FUN_00900024();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


