/*
 * Program: BF1942_r.exe
 * Function: FUN_00861523
 * Entry: 00861523
 * Naming: address-based
 */


undefined4 FUN_00861523(undefined4 param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 in_stack_00000018;
  float *pfVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pfVar2 = (float *)FUN_0085fab0(in_stack_00000018);
  local_24 = 0.0;
  local_18 = *pfVar2;
  local_1c = 0.0;
  local_14 = pfVar2[1];
  pfVar4 = &local_24;
  local_10 = pfVar2[2];
  pfVar2 = &local_18;
  (**(code **)(*param_2 + 0x24))(pfVar2,pfVar4);
  thunk_FUN_0046e39e(pfVar2,pfVar4);
  pfVar4 = &local_18;
  local_18 = 0.0;
  local_10 = 0.0;
  uVar3 = FUN_0085face(in_stack_00000018);
  (**(code **)(*param_2 + 0x24))(uVar3,pfVar4);
  thunk_FUN_0046e40e(uVar3,pfVar4);
  local_20 = local_24;
  local_14 = local_24 - local_18 * 100.0;
  local_10 = local_1c - local_10 * 100.0;
  local_c = 0;
  local_8 = 0;
  iVar1 = *DAT_00d34f40;
  uVar3 = FUN_0082a68d(&local_20,&local_14,&local_c);
  (**(code **)(iVar1 + 0x54))(uVar3);
  in_ECX[1] = 0;
  *in_ECX = local_c;
  in_ECX[2] = local_8;
  return 1;
}


