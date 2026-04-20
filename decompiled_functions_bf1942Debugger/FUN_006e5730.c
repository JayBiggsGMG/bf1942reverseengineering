/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5730
 * Entry: 006e5730
 * Naming: address-based
 */


void FUN_006e5730(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_006e533b(param_3);
  return;
}


