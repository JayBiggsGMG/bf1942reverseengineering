/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebae7
 * Entry: 008ebae7
 * Naming: address-based
 */


void FUN_008ebae7(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int in_ECX;
  undefined1 local_18 [20];
  
  thunk_FUN_004a9cf5(param_3);
  FUN_008eb807(local_18);
  (**(code **)(*param_4 + 8))(param_1,in_ECX + 0x48,local_18,in_ECX + 0x4c);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


