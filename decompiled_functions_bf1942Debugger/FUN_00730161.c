/*
 * Program: BF1942_r.exe
 * Function: FUN_00730161
 * Entry: 00730161
 * Naming: address-based
 */


void FUN_00730161(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85818;
  if (in_ECX[10] != 0) {
    thunk_FUN_00494f9e(in_ECX[10]);
  }
  return;
}


