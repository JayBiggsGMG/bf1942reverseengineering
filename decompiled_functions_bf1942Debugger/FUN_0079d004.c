/*
 * Program: BF1942_r.exe
 * Function: FUN_0079d004
 * Entry: 0079d004
 * Naming: address-based
 */


void FUN_0079d004(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  FUN_0079c38f(param_2);
  return;
}


