/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae4fe
 * Entry: 006ae4fe
 * Naming: address-based
 */


void FUN_006ae4fe(void)

{
  undefined4 *in_ECX;
  
  in_ECX[9] = 0xffffffff;
  *in_ECX = 0x3f800000;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[3] = 0xc1a00000;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[0xc] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0xfffffffe;
  in_ECX[0x10] = 0;
  in_ECX[10] = 0x41200000;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  return;
}


