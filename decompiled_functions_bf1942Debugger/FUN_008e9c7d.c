/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9c7d
 * Entry: 008e9c7d
 * Naming: address-based
 */


void FUN_008e9c7d(void)

{
  undefined4 *in_ECX;
  
  FUN_008faea5(0);
  in_ECX[9] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0xc] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[0xd] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  *in_ECX = &PTR_FUN_00bb6060;
  *(undefined1 *)(in_ECX + 0x12) = 1;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  return;
}


