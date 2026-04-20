/*
 * Program: BF1942_r.exe
 * Function: FUN_007c33bb
 * Entry: 007c33bb
 * Naming: address-based
 */


void FUN_007c33bb(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b97090;
  DAT_00d23874 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


