/*
 * Program: BF1942_r.exe
 * Function: FUN_005259fa
 * Entry: 005259fa
 * Naming: address-based
 */


void FUN_005259fa(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b3b728;
  in_ECX[2] = 1;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  FUN_00524d07();
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  FUN_005259e6();
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x20] = 0x1f;
  in_ECX[0x21] = 0xf;
  return;
}


