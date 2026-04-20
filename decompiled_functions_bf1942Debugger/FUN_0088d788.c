/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d788
 * Entry: 0088d788
 * Naming: address-based
 */


void FUN_0088d788(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_00847022();
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(0,param_5);
  local_14 = local_c;
  local_10 = local_8;
  (**(code **)(*piVar1 + 0x14))(&local_14,param_3,param_1,param_6);
  piVar1 = (int *)(**(code **)(*in_ECX + 0xd8))(param_4,param_5);
  local_14 = local_c;
  local_10 = local_8;
  (**(code **)(*piVar1 + 0x14))(&local_14,param_3,param_1,param_6);
  return;
}


