/*
 * Program: BF1942_r.exe
 * Function: FUN_006f069e
 * Entry: 006f069e
 * Naming: address-based
 */


void FUN_006f069e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_006f0381(param_3);
  return;
}


