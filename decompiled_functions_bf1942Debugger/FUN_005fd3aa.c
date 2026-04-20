/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd3aa
 * Entry: 005fd3aa
 * Naming: address-based
 */


void FUN_005fd3aa(void)

{
  undefined4 *in_ECX;
  
  FUN_005b5e69();
  *in_ECX = &PTR_LAB_00b60b20;
  in_ECX[0x26] = 1;
  in_ECX[0x28] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2f] = 1;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2e] = 0x3f800000;
  return;
}


