/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d812
 * Entry: 0088d812
 * Naming: address-based
 */


void FUN_0088d812(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(0,param_5);
  (**(code **)(*piVar1 + 0x1c))(param_2,param_3,param_1,param_6);
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(param_4,param_5);
  (**(code **)(*piVar1 + 0x1c))(param_2,param_3,param_1,param_6);
  return;
}


