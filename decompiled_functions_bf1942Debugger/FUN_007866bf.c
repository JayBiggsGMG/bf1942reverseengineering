/*
 * Program: BF1942_r.exe
 * Function: FUN_007866bf
 * Entry: 007866bf
 * Naming: address-based
 */


void FUN_007866bf(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0xffffffff;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)((int)in_ECX + 0x59) = 0;
  *in_ECX = &PTR_FUN_00b8c5b4;
  in_ECX[2] = 1;
  *(undefined1 *)((int)in_ECX + 0x12) = 1;
  in_ECX[6] = 0x32;
  in_ECX[7] = 0xbf800000;
  in_ECX[8] = 2;
  *(undefined1 *)(in_ECX + 10) = 1;
  in_ECX[0xc] = 800;
  in_ECX[0xd] = 600;
  in_ECX[0xe] = 0x20;
  in_ECX[0x10] = 800;
  in_ECX[0x11] = 600;
  in_ECX[0x12] = 0x20;
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return;
}


