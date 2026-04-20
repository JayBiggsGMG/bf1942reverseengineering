/*
 * Program: BF1942_r.exe
 * Function: FUN_00575d56
 * Entry: 00575d56
 * Naming: address-based
 */


void FUN_00575d56(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  FUN_00575cd3(param_1,param_4,param_5,param_6);
  return;
}


