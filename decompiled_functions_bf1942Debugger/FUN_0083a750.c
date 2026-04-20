/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a750
 * Entry: 0083a750
 * Naming: address-based
 */


undefined4 * FUN_0083a750(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_008371a7(param_2);
  uVar2 = FUN_0083717e(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


