/*
 * Program: BF1942_r.exe
 * Function: FUN_008f608f
 * Entry: 008f608f
 * Naming: address-based
 */


void FUN_008f608f(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bb92f8;
  *(undefined1 *)(in_ECX + 3) = 1;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  return;
}


