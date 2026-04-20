/*
 * Program: BF1942_r.exe
 * Function: FUN_00901b07
 * Entry: 00901b07
 * Naming: address-based
 */


void FUN_00901b07(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  double dVar3;
  float local_1c;
  float local_18;
  float local_8;
  
  iVar1 = *param_3;
  thunk_FUN_004a9cf5();
  fVar2 = (1.0 - *(float *)(param_4 + 0x18)) * *(float *)(in_ECX + 0x18);
  dVar3 = cos((double)*(float *)(in_ECX + 0x1c));
  local_8 = -((float)dVar3 * fVar2);
  dVar3 = sin((double)*(float *)(in_ECX + 0x1c));
  local_1c = local_1c + local_8;
  *param_3 = (int)&local_1c;
  local_18 = local_18 + (float)dVar3 * fVar2;
  FUN_00900fdb(param_1,param_2,param_3);
  *param_3 = iVar1;
  return;
}


