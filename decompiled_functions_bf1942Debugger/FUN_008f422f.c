/*
 * Program: BF1942_r.exe
 * Function: FUN_008f422f
 * Entry: 008f422f
 * Naming: address-based
 */


void FUN_008f422f(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[4] = 0xffffffff;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  *in_ECX = &PTR_FUN_00bb8810;
  in_ECX[7] = 0xbecccccd;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  return;
}


