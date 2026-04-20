/*
 * Program: BF1942_r.exe
 * Function: FUN_005edf79
 * Entry: 005edf79
 * Naming: address-based
 */


void FUN_005edf79(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b5ead8;
  in_ECX[1] = &PTR_LAB_00b5eac8;
  in_ECX[0x7a] = 0x3e800000;
  in_ECX[0x7b] = 0x3e800000;
  in_ECX[0x7c] = 0x3e800000;
  return;
}


