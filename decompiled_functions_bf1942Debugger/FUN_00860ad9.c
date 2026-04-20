/*
 * Program: BF1942_r.exe
 * Function: FUN_00860ad9
 * Entry: 00860ad9
 * Naming: address-based
 */


void FUN_00860ad9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  *in_ECX = &PTR_LAB_00bab248;
  in_ECX[3] = param_3;
  return;
}


