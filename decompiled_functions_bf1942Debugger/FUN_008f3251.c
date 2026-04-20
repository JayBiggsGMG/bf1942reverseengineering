/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3251
 * Entry: 008f3251
 * Naming: address-based
 */


void FUN_008f3251(void)

{
  undefined4 *in_ECX;
  
  FUN_008f29fa();
  in_ECX[0x16] = 0xffffffff;
  in_ECX[0x21] = 0;
  in_ECX[0x17] = 0xffffffff;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)((int)in_ECX + 0x7d) = 0;
  *(undefined1 *)((int)in_ECX + 0x7e) = 0;
  *(undefined1 *)((int)in_ECX + 0x7f) = 0;
  *in_ECX = &PTR_FUN_00bb85d8;
  in_ECX[0x14] = 4;
  in_ECX[0x1a] = 0xbecccccd;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  return;
}


