/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d7ff
 * Entry: 0077d7ff
 * Naming: address-based
 */


void FUN_0077d7ff(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8bb28;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


