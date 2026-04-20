/*
 * Program: BF1942_r.exe
 * Function: FUN_005ecd95
 * Entry: 005ecd95
 * Naming: address-based
 */


void FUN_005ecd95(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined1 local_8c [64];
  float local_4c [7];
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  piVar3 = *(int **)(in_ECX[0x48] + 0xf0);
  thunk_FUN_0042aa27();
  uVar4 = (**(code **)(*piVar3 + 0x60))();
  uVar5 = (**(code **)(*in_ECX + 0x3c))(uVar4);
  FUN_005ec66b(uVar5,uVar4);
  thunk_FUN_0042aa27();
  uVar4 = (**(code **)(*piVar3 + 100))();
  FUN_005ec66b(local_8c,uVar4);
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0x3f800000;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 1.0;
  FUN_005ecd35(param_1);
  (**(code **)(*DAT_00c549c4 + 0x48))(&local_8,&local_1c);
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  thunk_FUN_0042aa27();
  local_10 = local_8;
  local_18 = fVar1 * 0.5 + *param_2;
  local_14 = fVar2 * 0.5 + param_2[1];
  local_c = 0x3f800000;
  local_4c[4] = 0.0;
  local_4c[5] = 0.0;
  local_4c[6] = local_1c - local_8;
  local_30 = 0;
  local_2c = 0;
  local_28 = -(fVar2 * 0.5);
  local_24 = 0;
  local_20 = 0;
  local_4c[1] = 0.0;
  local_4c[2] = 0.0;
  local_4c[3] = 0.0;
  local_4c[0] = fVar1 * 0.5;
  thunk_FUN_0041a812(local_4c,&local_2c,local_4c + 4,&local_18);
  FUN_005ecd35(param_1);
  fVar1 = 1.0 / param_1[3];
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = 1.0;
  return;
}


