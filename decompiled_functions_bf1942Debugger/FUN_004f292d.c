/*
 * Program: BF1942_r.exe
 * Function: FUN_004f292d
 * Entry: 004f292d
 * Naming: address-based
 */


undefined4 * FUN_004f292d(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004f09db(param_2);
  uVar2 = FUN_004f06ac(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


