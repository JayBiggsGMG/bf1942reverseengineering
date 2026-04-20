/*
 * Program: BF1942_r.exe
 * Function: FUN_007c028c
 * Entry: 007c028c
 * Naming: address-based
 */


void FUN_007c028c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_00906d1d(param_3);
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  *in_ECX = &PTR_FUN_00b95d00;
  return;
}


