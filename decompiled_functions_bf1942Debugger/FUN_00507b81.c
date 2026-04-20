/*
 * Program: BF1942_r.exe
 * Function: FUN_00507b81
 * Entry: 00507b81
 * Naming: address-based
 */


void FUN_00507b81(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b38ebc;
  in_ECX[3] = param_1;
  return;
}


