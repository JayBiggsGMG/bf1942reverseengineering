/*
 * Program: BF1942_r.exe
 * Function: FUN_00722b08
 * Entry: 00722b08
 * Naming: address-based
 */


void FUN_00722b08(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b847b8;
  in_ECX[1] = 1;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  FUN_005760c4(0);
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x11] = 0;
  return;
}


