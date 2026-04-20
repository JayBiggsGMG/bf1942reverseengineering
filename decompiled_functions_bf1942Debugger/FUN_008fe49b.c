/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe49b
 * Entry: 008fe49b
 * Naming: address-based
 */


void FUN_008fe49b(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int in_ECX;
  undefined1 local_18 [20];
  
  thunk_FUN_004a9cf5(param_3);
  FUN_008fe41e(local_18);
  (**(code **)(*param_4 + 8))(param_1,in_ECX + 0x20,local_18,in_ECX + 0x24);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


