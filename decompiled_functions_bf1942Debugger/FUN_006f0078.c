/*
 * Program: BF1942_r.exe
 * Function: FUN_006f0078
 * Entry: 006f0078
 * Naming: address-based
 */


void FUN_006f0078(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7fa58;
  in_ECX[1] = 1;
  FUN_006f0064();
  in_ECX[5] = 0;
  FUN_006ef8e3();
  return;
}


