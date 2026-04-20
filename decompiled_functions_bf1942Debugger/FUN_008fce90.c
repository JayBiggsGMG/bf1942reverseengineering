/*
 * Program: BF1942_r.exe
 * Function: FUN_008fce90
 * Entry: 008fce90
 * Naming: address-based
 */


void FUN_008fce90(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int in_ECX;
  float local_18;
  float local_14;
  undefined4 local_8;
  
  thunk_FUN_004a9239(param_3,in_ECX + 0x14,0);
  local_18 = local_18 + *(float *)(in_ECX + 0xc);
  local_8 = *(undefined4 *)(param_3 + 0x10);
  local_14 = local_14 + *(float *)(in_ECX + 0x10);
  (**(code **)(*param_4 + 8))(param_1,in_ECX + 8,&local_18,in_ECX + 0x1c);
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,param_3,param_2);
  return;
}


