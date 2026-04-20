/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe377
 * Entry: 006fe377
 * Naming: address-based
 */


void FUN_006fe377(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b81d68;
  if (in_ECX[0xb] != 0) {
    thunk_FUN_00494f9e(in_ECX[0xb]);
  }
  return;
}


