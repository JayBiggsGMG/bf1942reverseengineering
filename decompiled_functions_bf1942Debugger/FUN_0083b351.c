/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b351
 * Entry: 0083b351
 * Naming: address-based
 */


void FUN_0083b351(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  return;
}


