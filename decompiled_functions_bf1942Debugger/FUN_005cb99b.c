/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb99b
 * Entry: 005cb99b
 * Naming: address-based
 */


void FUN_005cb99b(undefined4 param_1)

{
  int iVar1;
  float *pfVar2;
  int *in_ECX;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar1 = in_ECX[0x13];
  local_8 = iVar1;
  FUN_00500b23(param_1);
  if ((in_ECX[0x49] != 0) && ((char)in_ECX[0x48] == '\x01')) {
    pfVar2 = (float *)(**(code **)(*in_ECX + 0x34))();
    local_20 = *(float *)(iVar1 + 0x1e4) + *pfVar2;
    fStack_1c = *(float *)(iVar1 + 0x1e8) + pfVar2[1];
    fStack_18 = *(float *)(iVar1 + 0x1ec) + pfVar2[2];
    local_14 = local_20;
    local_10 = fStack_1c;
    local_c = fStack_18;
    (**(code **)(*(int *)in_ECX[0x49] + 0x38))(&local_20);
    thunk_FUN_0042d73c();
  }
  return;
}


