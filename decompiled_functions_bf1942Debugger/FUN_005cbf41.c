/*
 * Program: BF1942_r.exe
 * Function: FUN_005cbf41
 * Entry: 005cbf41
 * Naming: address-based
 */


void FUN_005cbf41(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b5b15c;
  *in_ECX = &PTR_LAB_00b5b2d8;
  in_ECX[0x1b] = &PTR_LAB_00b5b2c8;
  in_ECX[0x47] = &PTR_LAB_00b5b2b0;
  in_ECX[0x48] = 1;
  return;
}


