/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8901
 * Entry: 006e8901
 * Naming: address-based
 */


void FUN_006e8901(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_006e802f(param_3);
  return;
}


