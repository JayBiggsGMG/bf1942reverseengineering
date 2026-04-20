/*
 * Program: BF1942_r.exe
 * Function: FUN_00528d06
 * Entry: 00528d06
 * Naming: address-based
 */


void FUN_00528d06(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b3b970;
  in_ECX[1] = 1;
  FUN_00528cb7();
  in_ECX[5] = 0xffffffff;
  in_ECX[9] = 0;
  in_ECX[6] = 0xffffffff;
  in_ECX[7] = 0xffffffff;
  in_ECX[8] = 0x3dcccccd;
  FUN_00528ccb();
  return;
}


