/*
 * Program: BF1942_r.exe
 * Function: FUN_00906637
 * Entry: 00906637
 * Naming: address-based
 */


void FUN_00906637(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  double dVar3;
  float local_24;
  float local_20;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))();
    local_8 = (float)fVar2;
  }
  fVar2 = (float10)0;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))();
  }
  local_c = (float)(((float10)1.0 - (float10)*(float *)(param_4 + 0x18)) * fVar2);
  dVar3 = cos((double)local_8);
  local_10 = -((float)dVar3 * local_c);
  dVar3 = sin((double)local_8);
  local_c = (float)dVar3 * local_c;
  FUN_008e38e8(local_10,local_c,0);
  iVar1 = *param_3;
  if (iVar1 == 0) {
    FUN_0090108e(param_1,param_2,param_3,param_4);
  }
  else {
    thunk_FUN_004a9cf5();
    local_24 = local_24 + local_10;
    local_20 = local_20 + local_c;
    *param_3 = (int)&local_24;
    FUN_0090108e(param_1,param_2,param_3,param_4);
    *param_3 = iVar1;
  }
  return;
}


