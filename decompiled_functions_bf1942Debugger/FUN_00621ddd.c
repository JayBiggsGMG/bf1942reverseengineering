/*
 * Program: BF1942_r.exe
 * Function: FUN_00621ddd
 * Entry: 00621ddd
 * Naming: address-based
 */


void FUN_00621ddd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 0x28))(param_2);
  (**(code **)(*in_ECX + 0x2c))(param_1,uVar1,param_3,param_4,param_5);
  return;
}


