/*
 * Program: BF1942_r.exe
 * Function: FUN_006c16aa
 * Entry: 006c16aa
 * Naming: address-based
 */


undefined4 * FUN_006c16aa(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_006c13d8(param_2);
  uVar2 = FUN_004fa4a2(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


