/*
 * Program: BF1942_r.exe
 * Function: FUN_006d84fe
 * Entry: 006d84fe
 * Naming: address-based
 */


void FUN_006d84fe(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b6d2c8;
  in_ECX[2] = &PTR_LAB_00b6d2b8;
  in_ECX[3] = &PTR_LAB_00b6d2a4;
  in_ECX[4] = &PTR_LAB_00b6d294;
  FUN_0065ca70();
  return;
}


