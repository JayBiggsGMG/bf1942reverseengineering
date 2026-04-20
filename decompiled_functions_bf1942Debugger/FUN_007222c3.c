/*
 * Program: BF1942_r.exe
 * Function: FUN_007222c3
 * Entry: 007222c3
 * Naming: address-based
 */


void FUN_007222c3(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_2;
  return;
}


