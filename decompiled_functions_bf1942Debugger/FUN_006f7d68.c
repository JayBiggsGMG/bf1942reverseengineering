/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7d68
 * Entry: 006f7d68
 * Naming: address-based
 */


void FUN_006f7d68(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8158c;
  if (in_ECX[2] != 0) {
    thunk_FUN_00494f9e(in_ECX[2]);
  }
  return;
}


