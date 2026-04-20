/*
 * Program: BF1942_r.exe
 * Function: FUN_005cfb9c
 * Entry: 005cfb9c
 * Naming: address-based
 */


undefined4 * FUN_005cfb9c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005cf378(param_2);
  uVar2 = FUN_005cf21e(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


