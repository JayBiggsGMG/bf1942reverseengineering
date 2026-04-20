/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffaef
 * Entry: 008ffaef
 * Naming: address-based
 */


void FUN_008ffaef(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int in_ECX;
  
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


