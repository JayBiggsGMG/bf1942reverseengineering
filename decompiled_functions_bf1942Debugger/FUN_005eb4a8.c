/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb4a8
 * Entry: 005eb4a8
 * Naming: address-based
 */


void FUN_005eb4a8(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b5e700;
  in_ECX[1] = &PTR_LAB_00b5e6ec;
  in_ECX[0x79] = 1;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x80] = 0;
  return;
}


