/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9fd7
 * Entry: 006b9fd7
 * Naming: address-based
 */


void FUN_006b9fd7(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  thunk_FUN_0042be2c();
  in_ECX[3] = param_2;
  return;
}


