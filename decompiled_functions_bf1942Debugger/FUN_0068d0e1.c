/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d0e1
 * Entry: 0068d0e1
 * Naming: address-based
 */


void FUN_0068d0e1(void)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *in_ECX = 0x44aa0000;
  in_ECX[1] = 0x42ec0000;
  in_ECX[2] = 0x442f0000;
  in_ECX[3] = 0x41200000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x3f800000;
  in_ECX[10] = 0x40000000;
  in_ECX[8] = 0x3f800000;
  in_ECX[0xb] = 0x42960000;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  *(undefined1 *)((int)in_ECX + 0x31) = 1;
  in_ECX[9] = 0x3f800000;
  in_ECX[0xe] = 100;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  return;
}


