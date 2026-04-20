/*
 * Program: BF1942_r.exe
 * Function: FUN_005db396
 * Entry: 005db396
 * Naming: address-based
 */


undefined4 * FUN_005db396(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005da652(param_2);
  uVar2 = FUN_005da629(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


