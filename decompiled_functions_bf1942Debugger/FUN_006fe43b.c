/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe43b
 * Entry: 006fe43b
 * Naming: address-based
 */


void FUN_006fe43b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b81db0;
  if (in_ECX[0xc] != 0) {
    thunk_FUN_00494f9e(in_ECX[0xc]);
  }
  return;
}


