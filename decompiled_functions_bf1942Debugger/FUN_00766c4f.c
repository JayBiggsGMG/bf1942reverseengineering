/*
 * Program: BF1942_r.exe
 * Function: FUN_00766c4f
 * Entry: 00766c4f
 * Naming: address-based
 */


void FUN_00766c4f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b89c74;
  if (in_ECX[5] != 0) {
    thunk_FUN_00494f9e(in_ECX[5]);
  }
  if (in_ECX[7] != 0) {
    thunk_FUN_00494f9e(in_ECX[7]);
  }
  return;
}


