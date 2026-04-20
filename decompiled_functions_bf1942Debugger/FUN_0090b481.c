/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b481
 * Entry: 0090b481
 * Naming: address-based
 */


void FUN_0090b481(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_3;
  in_ECX[2] = param_2;
  in_ECX[3] = param_4;
  *in_ECX = &PTR_FUN_00bc0628;
  in_ECX[4] = param_1;
  return;
}


