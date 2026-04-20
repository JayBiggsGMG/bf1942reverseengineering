/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea2e6
 * Entry: 005ea2e6
 * Naming: address-based
 */


void FUN_005ea2e6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_005ea065(param_3);
  return;
}


