/*
 * Program: BF1942_r.exe
 * Function: FUN_008edf73
 * Entry: 008edf73
 * Naming: address-based
 */


void FUN_008edf73(void)

{
  undefined4 *in_ECX;
  
  FUN_008edd76();
  in_ECX[0xd] = 0x41a00000;
  in_ECX[8] = 0;
  in_ECX[0xe] = 0x41a00000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x51) = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  *in_ECX = &PTR_FUN_00bb6ee8;
  return;
}


