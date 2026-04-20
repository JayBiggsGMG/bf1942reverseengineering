/*
 * Program: BF1942_r.exe
 * Function: FUN_006c000b
 * Entry: 006c000b
 * Naming: address-based
 */


undefined4 * FUN_006c000b(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_006bf44c(param_2);
  uVar2 = FUN_006bf29a(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


