/*
 * Program: BF1942_r.exe
 * Function: FUN_007f587a
 * Entry: 007f587a
 * Naming: address-based
 */


undefined4 * FUN_007f587a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_007f5525(param_2);
  uVar2 = FUN_007f54e7(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


