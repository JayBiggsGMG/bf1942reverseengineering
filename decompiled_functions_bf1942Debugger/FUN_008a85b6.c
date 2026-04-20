/*
 * Program: BF1942_r.exe
 * Function: FUN_008a85b6
 * Entry: 008a85b6
 * Naming: address-based
 */


void FUN_008a85b6(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_3 + 0x34))(param_4);
  FUN_008a7fa0(param_1,param_2,uVar1,param_4);
  return;
}


