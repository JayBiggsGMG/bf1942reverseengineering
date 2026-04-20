/*
 * Program: BF1942_r.exe
 * Function: FUN_008376a3
 * Entry: 008376a3
 * Naming: address-based
 */


void FUN_008376a3(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  FUN_00837620(param_1,param_4,param_5,param_6);
  return;
}


