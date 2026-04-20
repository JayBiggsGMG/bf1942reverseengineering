/*
 * Program: BF1942_r.exe
 * Function: FUN_0061df78
 * Entry: 0061df78
 * Naming: address-based
 */


undefined4 * FUN_0061df78(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0061cc95(param_2);
  uVar2 = FUN_0061c9b2(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


