/*
 * Program: BF1942_r.exe
 * Function: FUN_007f8608
 * Entry: 007f8608
 * Naming: address-based
 */


void FUN_007f8608(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_007f8512(param_3);
  return;
}


