/*
 * Program: BF1942_r.exe
 * Function: FUN_007f58a4
 * Entry: 007f58a4
 * Naming: address-based
 */


undefined4 * FUN_007f58a4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_007f5562(param_2);
  uVar2 = FUN_006189c2(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


