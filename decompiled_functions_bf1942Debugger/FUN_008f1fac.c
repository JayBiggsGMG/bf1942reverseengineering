/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1fac
 * Entry: 008f1fac
 * Naming: address-based
 */


void FUN_008f1fac(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb83d0;
  *(undefined1 *)(in_ECX + 6) = 1;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x3f800000;
  return;
}


