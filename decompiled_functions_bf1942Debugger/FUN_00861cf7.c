/*
 * Program: BF1942_r.exe
 * Function: FUN_00861cf7
 * Entry: 00861cf7
 * Naming: address-based
 */


void FUN_00861cf7(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  FUN_00861aac(param_2,param_3);
  return;
}


