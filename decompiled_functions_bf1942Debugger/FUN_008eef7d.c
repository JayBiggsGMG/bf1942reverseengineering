/*
 * Program: BF1942_r.exe
 * Function: FUN_008eef7d
 * Entry: 008eef7d
 * Naming: address-based
 */


void FUN_008eef7d(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int in_ECX;
  float local_18;
  float local_14;
  undefined4 local_8;
  
  thunk_FUN_004a9239(param_3,in_ECX + 0x30,0);
  local_18 = local_18 + *(float *)(in_ECX + 0x28);
  local_8 = *(undefined4 *)(param_3 + 0x10);
  local_14 = local_14 + *(float *)(in_ECX + 0x2c);
  (**(code **)(*param_4 + 8))(param_1,in_ECX + 0x24,&local_18,in_ECX + 0x38);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


