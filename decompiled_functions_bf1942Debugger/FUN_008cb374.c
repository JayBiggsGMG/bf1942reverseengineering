/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb374
 * Entry: 008cb374
 * Naming: address-based
 */


void FUN_008cb374(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  *in_ECX = &PTR_LAB_00bb3d94;
  in_ECX[3] = param_3;
  return;
}


