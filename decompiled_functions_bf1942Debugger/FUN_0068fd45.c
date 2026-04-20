/*
 * Program: BF1942_r.exe
 * Function: FUN_0068fd45
 * Entry: 0068fd45
 * Naming: address-based
 */


void FUN_0068fd45(void)

{
  undefined4 *in_ECX;
  
  FUN_0068fcf0();
  *in_ECX = &PTR_LAB_00b7900c;
  in_ECX[0x11] = 1;
  FUN_0068cab0(0);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x19] = 1;
  in_ECX[0x1c] = 0;
  in_ECX[0x17] = 0xbf800000;
  in_ECX[0x1a] = 0x10;
  in_ECX[0x1b] = 0x3d4ccccd;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return;
}


