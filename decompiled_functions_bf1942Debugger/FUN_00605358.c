/*
 * Program: BF1942_r.exe
 * Function: FUN_00605358
 * Entry: 00605358
 * Naming: address-based
 */


bool FUN_00605358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *in_ECX;
  
  FUN_00604d7c();
  uVar1 = (**(code **)(*DAT_00c4d2a0 + 0xc))(param_1,param_2,param_3,param_4);
  FUN_00604d99(uVar1);
  return *in_ECX != 0;
}


