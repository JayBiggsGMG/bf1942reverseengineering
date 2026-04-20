/*
 * Program: BF1942_r.exe
 * Function: FUN_0061994a
 * Entry: 0061994a
 * Naming: address-based
 */


undefined4 * FUN_0061994a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00618ab9(param_2);
  uVar2 = FUN_00618909(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


