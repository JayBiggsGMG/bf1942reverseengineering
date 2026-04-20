/*
 * Program: BF1942_r.exe
 * Function: FUN_006f78d1
 * Entry: 006f78d1
 * Naming: address-based
 */


void FUN_006f78d1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b814a4;
  if (in_ECX[2] != 0) {
    thunk_FUN_00494f9e(in_ECX[2]);
  }
  return;
}


