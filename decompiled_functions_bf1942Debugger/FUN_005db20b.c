/*
 * Program: BF1942_r.exe
 * Function: FUN_005db20b
 * Entry: 005db20b
 * Naming: address-based
 */


undefined4 * FUN_005db20b(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005da600(param_2);
  uVar2 = FUN_005da5d7(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


