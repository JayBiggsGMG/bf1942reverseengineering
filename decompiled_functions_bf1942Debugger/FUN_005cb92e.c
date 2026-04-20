/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb92e
 * Entry: 005cb92e
 * Naming: address-based
 */


void FUN_005cb92e(void)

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
  int *local_8;
  
  iVar1 = in_ECX[0x13];
  *(undefined1 *)(in_ECX + 0x48) = 1;
  local_8 = in_ECX;
  pfVar2 = (float *)(**(code **)(*in_ECX + 0x34))();
  local_20 = *(float *)(iVar1 + 0x1e4) + *pfVar2;
  fStack_1c = *(float *)(iVar1 + 0x1e8) + pfVar2[1];
  fStack_18 = *(float *)(iVar1 + 0x1ec) + pfVar2[2];
  local_14 = local_20;
  local_10 = fStack_1c;
  local_c = fStack_18;
  (**(code **)(*(int *)local_8[0x49] + 0x38))(&local_20);
  thunk_FUN_0042d73c();
  return;
}


