/*
 * Program: BF1942_r.exe
 * Function: FUN_0082b036
 * Entry: 0082b036
 * Naming: address-based
 */


void FUN_0082b036(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = *param_3;
  in_ECX[3] = param_3[1];
  in_ECX[4] = param_3[2];
  return;
}


