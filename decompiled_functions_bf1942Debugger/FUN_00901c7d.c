/*
 * Program: BF1942_r.exe
 * Function: FUN_00901c7d
 * Entry: 00901c7d
 * Naming: address-based
 */


void FUN_00901c7d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,int param_6)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  double dVar3;
  float local_1c;
  float local_18;
  float local_8;
  
  iVar1 = *param_5;
  thunk_FUN_004a9cf5();
  fVar2 = (1.0 - *(float *)(param_6 + 0x18)) * *(float *)(in_ECX + 0x18);
  dVar3 = cos((double)*(float *)(in_ECX + 0x1c));
  local_8 = -((float)dVar3 * fVar2);
  dVar3 = sin((double)*(float *)(in_ECX + 0x1c));
  local_1c = local_1c + local_8;
  *param_5 = (int)&local_1c;
  local_18 = local_18 + (float)dVar3 * fVar2;
  FUN_00900f99(param_1,param_2,param_3,param_4,param_5);
  *param_5 = iVar1;
  return;
}


