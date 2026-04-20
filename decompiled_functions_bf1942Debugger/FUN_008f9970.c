/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9970
 * Entry: 008f9970
 * Naming: address-based
 */


void FUN_008f9970(void)

{
  undefined4 *in_ECX;
  
  FUN_009000c9(0);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00bbaa50;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xf) = 1;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  return;
}


