/*
 * Program: BF1942_r.exe
 * Function: FUN_00693ded
 * Entry: 00693ded
 * Naming: address-based
 */


undefined4 * FUN_00693ded(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_006931ca(param_2);
  uVar2 = FUN_006930cc(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


