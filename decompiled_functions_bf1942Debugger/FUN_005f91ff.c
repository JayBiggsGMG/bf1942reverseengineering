/*
 * Program: BF1942_r.exe
 * Function: FUN_005f91ff
 * Entry: 005f91ff
 * Naming: address-based
 */


void FUN_005f91ff(float param_1,float param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = param_2 * *(float *)(in_ECX + 0x10);
  local_c = param_2 * *(float *)(in_ECX + 0x14);
  local_8 = param_2 * *(float *)(in_ECX + 0x18);
  pfVar1 = (float *)(**(code **)(*DAT_00c285e0 + 0x1c))(&local_1c);
  local_14 = local_8 - pfVar1[2];
  local_1c = (local_10 - *pfVar1) * 3.1415927 * param_1 * param_1;
  local_18 = (local_c - pfVar1[1]) * 3.1415927 * param_1 * param_1;
  local_8 = *(float *)(in_ECX + 0x38);
  local_10 = local_1c * local_8;
  local_c = local_18 * local_8;
  local_8 = local_14 * 3.1415927 * param_1 * param_1 * local_8;
  uVar2 = thunk_FUN_004919c3(&local_1c,*(undefined4 *)(in_ECX + 0x3c));
  FUN_004dbea3(uVar2);
  return;
}


