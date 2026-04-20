/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec783
 * Entry: 008ec783
 * Naming: address-based
 */


undefined4 FUN_008ec783(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x28) == 0) || (*(int *)(in_ECX + 0x24) == 0)) ||
     (*(int *)(in_ECX + 0x2c) == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_008ec646(param_1);
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x54))(param_1,param_2);
    uVar1 = 1;
  }
  return uVar1;
}


