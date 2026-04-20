/*
 * Program: BF1942_r.exe
 * Function: FUN_006bff63
 * Entry: 006bff63
 * Naming: address-based
 */


undefined4 * FUN_006bff63(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_006bf397(param_2);
  uVar2 = FUN_006bf229(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


