/*
 * Program: BF1942_r.exe
 * Function: FUN_008f12ed
 * Entry: 008f12ed
 * Naming: address-based
 */


void FUN_008f12ed(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00bb7df8;
  return;
}


