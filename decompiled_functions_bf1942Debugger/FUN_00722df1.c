/*
 * Program: BF1942_r.exe
 * Function: FUN_00722df1
 * Entry: 00722df1
 * Naming: address-based
 */


void FUN_00722df1(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x4c) + 0x18))
            (param_1,param_2,in_ECX + 0x74,in_ECX + 0x14,param_3);
  return;
}


