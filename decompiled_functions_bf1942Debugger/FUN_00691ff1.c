/*
 * Program: BF1942_r.exe
 * Function: FUN_00691ff1
 * Entry: 00691ff1
 * Naming: address-based
 */


void FUN_00691ff1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b79338;
  in_ECX[1] = 1;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 1;
  DAT_00c6aeb0 = DAT_00c6aeb0 + 1;
  return;
}


