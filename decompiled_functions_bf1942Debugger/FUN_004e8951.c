/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8951
 * Entry: 004e8951
 * Naming: address-based
 */


undefined4 * FUN_004e8951(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004e7ee4(param_2);
  uVar2 = FUN_004e7dc5(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


