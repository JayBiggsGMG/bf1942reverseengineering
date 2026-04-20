/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7cab
 * Entry: 008f7cab
 * Naming: address-based
 */


void FUN_008f7cab(void)

{
  undefined4 *in_ECX;
  
  FUN_008f7b58();
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00bb9dc8;
  return;
}


