/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebdcf
 * Entry: 005ebdcf
 * Naming: address-based
 */


void FUN_005ebdcf(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e7d0;
  in_ECX[1] = &PTR_LAB_00b5e7bc;
  FUN_005eba91();
  return;
}


