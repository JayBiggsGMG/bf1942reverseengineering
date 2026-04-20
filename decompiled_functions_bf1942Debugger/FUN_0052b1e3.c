/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b1e3
 * Entry: 0052b1e3
 * Naming: address-based
 */


void FUN_0052b1e3(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b3bfb0;
  in_ECX[1] = &PTR_LAB_00b3bfa0;
  in_ECX[0x79] = 1;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x82] = 0xffffffff;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  *(undefined1 *)((int)in_ECX + 0x20d) = 0;
  *(undefined1 *)((int)in_ECX + 0x20e) = 0;
  *(undefined1 *)((int)in_ECX + 0x20f) = 0;
  *(undefined1 *)(in_ECX + 0x83) = 1;
  in_ECX[0x84] = 0xbf800000;
  return;
}


