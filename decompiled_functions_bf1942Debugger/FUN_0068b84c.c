/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b84c
 * Entry: 0068b84c
 * Naming: address-based
 */


void FUN_0068b84c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_2;
  return;
}


