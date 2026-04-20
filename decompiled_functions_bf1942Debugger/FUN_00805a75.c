/*
 * Program: BF1942_r.exe
 * Function: FUN_00805a75
 * Entry: 00805a75
 * Naming: address-based
 */


void FUN_00805a75(byte param_1)

{
  FUN_00805212();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


