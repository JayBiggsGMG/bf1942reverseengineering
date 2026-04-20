/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe679
 * Entry: 008fe679
 * Naming: address-based
 */


void FUN_008fe679(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int in_ECX;
  
  (**(code **)(*param_4 + 8))(param_1,in_ECX + 8,param_3,param_2);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


