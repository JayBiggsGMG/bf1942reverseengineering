/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a8f8
 * Entry: 0073a8f8
 * Naming: address-based
 */


void FUN_0073a8f8(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b86958;
  in_ECX[1] = 1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  in_ECX[0x15] = 0;
  in_ECX[8] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  in_ECX[9] = 0;
  *(undefined1 *)((int)in_ECX + 0x51) = 0;
  *(undefined1 *)((int)in_ECX + 0x52) = 0;
  *(undefined1 *)((int)in_ECX + 0x53) = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x13] = 0x3f800000;
  return;
}


