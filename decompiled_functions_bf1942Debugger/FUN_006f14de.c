/*
 * Program: BF1942_r.exe
 * Function: FUN_006f14de
 * Entry: 006f14de
 * Naming: address-based
 */


void FUN_006f14de(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7fa80;
  *in_ECX = &PTR_LAB_00b7fb38;
  in_ECX[1] = &PTR_LAB_00b7fb1c;
  in_ECX[2] = 1;
  FUN_006f1077();
  FUN_006f13ed();
  in_ECX[9] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xf] = 51200000;
  return;
}


