/*
 * Program: BF1942_r.exe
 * Function: FUN_00906770
 * Entry: 00906770
 * Naming: address-based
 */


void FUN_00906770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,int param_6)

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
  local_c = 0.0;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))();
    local_c = (float)fVar2;
  }
  dVar3 = sin((double)(*(float *)(param_6 + 0x18) * 1.57075));
  local_c = (1.0 - (float)dVar3) * local_c;
  dVar3 = cos((double)local_8);
  local_10 = -((float)dVar3 * local_c);
  dVar3 = sin((double)local_8);
  local_c = (float)dVar3 * local_c;
  FUN_008e38e8(local_10,local_c,0);
  iVar1 = *param_5;
  if (iVar1 == 0) {
    FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    thunk_FUN_004a9cf5();
    local_24 = local_24 + local_10;
    local_20 = local_20 + local_c;
    *param_5 = (int)&local_24;
    FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
    *param_5 = iVar1;
  }
  return;
}


