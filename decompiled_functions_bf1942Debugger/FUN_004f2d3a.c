/*
 * Program: BF1942_r.exe
 * Function: FUN_004f2d3a
 * Entry: 004f2d3a
 * Naming: address-based
 */


undefined4 * FUN_004f2d3a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004f0a8f(param_2);
  uVar2 = FUN_004f086a(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


