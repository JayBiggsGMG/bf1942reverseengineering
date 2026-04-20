/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc210
 * Entry: 005fc210
 * Naming: address-based
 */


undefined4 * FUN_005fc210(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005fb5a7(param_2);
  uVar2 = FUN_005fb569(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


