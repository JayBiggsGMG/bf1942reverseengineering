/*
 * Program: BF1942_r.exe
 * Function: FUN_00576e8a
 * Entry: 00576e8a
 * Naming: address-based
 */


void FUN_00576e8a(undefined4 *param_1,undefined4 *param_2)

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


