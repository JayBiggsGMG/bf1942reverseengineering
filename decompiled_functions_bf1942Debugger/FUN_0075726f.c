/*
 * Program: BF1942_r.exe
 * Function: FUN_0075726f
 * Entry: 0075726f
 * Naming: address-based
 */


void FUN_0075726f(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_00c5444c + 0x1c))(param_1,param_2);
  iVar2 = (**(code **)(*DAT_00c5444c + 0x1c))(param_1 + 1,param_2);
  local_14 = *(undefined4 *)(in_ECX + 0xcc);
  local_10 = ((float)iVar2 - (float)iVar1) * *(float *)(in_ECX + 200);
  local_c = 0;
  local_20 = 0;
  local_8 = local_14;
  iVar2 = (**(code **)(*DAT_00c5444c + 0x1c))(param_1,param_2 + 1);
  local_18 = local_8;
  local_1c = ((float)iVar2 - (float)iVar1) * *(float *)(in_ECX + 200);
  thunk_FUN_0042ae15(&local_20,&local_14);
  thunk_FUN_0042be2c();
  return;
}


