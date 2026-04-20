/*
 * Program: BF1942_r.exe
 * Function: FUN_008c177e
 * Entry: 008c177e
 * Naming: address-based
 */


void FUN_008c177e(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  FUN_008c15f2(param_1,param_4,param_5,param_6);
  return;
}


