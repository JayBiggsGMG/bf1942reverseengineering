/*
 * Program: BF1942_r.exe
 * Function: FUN_00576c99
 * Entry: 00576c99
 * Naming: address-based
 */


undefined4 * FUN_00576c99(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005759fc(param_2);
  uVar2 = FUN_004e87a3(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


