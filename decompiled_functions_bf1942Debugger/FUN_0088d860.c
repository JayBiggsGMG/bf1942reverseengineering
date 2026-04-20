/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d860
 * Entry: 0088d860
 * Naming: address-based
 */


void FUN_0088d860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(0,param_4);
  (**(code **)(*piVar1 + 0x18))(param_2,param_1,param_5);
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(param_3,param_4);
  (**(code **)(*piVar1 + 0x18))(param_2,param_1,param_5);
  return;
}


