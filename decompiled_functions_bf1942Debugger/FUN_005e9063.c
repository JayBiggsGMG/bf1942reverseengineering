/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9063
 * Entry: 005e9063
 * Naming: address-based
 */


undefined4 * FUN_005e9063(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005e8261(param_2);
  uVar2 = FUN_005e8238(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


