/*
 * Program: BF1942_r.exe
 * Function: FUN_00623e36
 * Entry: 00623e36
 * Naming: address-based
 */


undefined4 * FUN_00623e36(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00622ac6(param_2);
  uVar2 = FUN_00622a9d(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


