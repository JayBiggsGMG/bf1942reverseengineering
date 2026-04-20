/*
 * Program: BF1942_r.exe
 * Function: FUN_00901a81
 * Entry: 00901a81
 * Naming: address-based
 */


void FUN_00901a81(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_5;
  *param_5 = in_ECX + 4;
  FUN_00900f99(param_1,param_2,param_3,param_4,param_5);
  *param_5 = iVar1;
  return;
}


