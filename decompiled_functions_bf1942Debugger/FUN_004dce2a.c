/*
 * Program: BF1942_r.exe
 * Function: FUN_004dce2a
 * Entry: 004dce2a
 * Naming: address-based
 */


undefined4 * FUN_004dce2a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004db1b2(param_2);
  uVar2 = FUN_004dafb7(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


