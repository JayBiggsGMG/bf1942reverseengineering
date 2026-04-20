/*
 * Program: BF1942_r.exe
 * Function: FUN_008f6d0e
 * Entry: 008f6d0e
 * Naming: address-based
 */


void FUN_008f6d0e(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0x3f800000;
  *in_ECX = &PTR_FUN_00bb9640;
  return;
}


