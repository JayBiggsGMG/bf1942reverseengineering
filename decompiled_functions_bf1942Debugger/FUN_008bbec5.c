/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbec5
 * Entry: 008bbec5
 * Naming: address-based
 */


void FUN_008bbec5(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = *param_1;
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  FUN_008bbe01();
  return;
}


