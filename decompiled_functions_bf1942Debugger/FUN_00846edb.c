/*
 * Program: BF1942_r.exe
 * Function: FUN_00846edb
 * Entry: 00846edb
 * Naming: address-based
 */


void FUN_00846edb(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba94c0;
  DAT_00d35248 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


