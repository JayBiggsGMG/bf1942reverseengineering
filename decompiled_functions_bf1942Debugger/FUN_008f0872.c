/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0872
 * Entry: 008f0872
 * Naming: address-based
 */


void FUN_008f0872(float param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_bc [140];
  undefined1 local_30 [4];
  float local_2c;
  undefined1 local_1c [4];
  float local_18;
  float local_10;
  float local_8;
  
  uVar4 = param_1;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return;
  }
  if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
    return;
  }
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
  if (fVar5 < (float10)0.0 != (fVar5 == (float10)0.0)) {
    return;
  }
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    return;
  }
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
  local_8 = (float)fVar5;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
  fVar1 = (float)fVar5;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1);
  fVar3 = *(float *)(param_3 + 0xc) / local_8;
  fVar2 = *(float *)(param_3 + 4);
  if (fVar5 <= (float10)0.0) {
LAB_008f0981:
    param_1 = (float)*(int *)(in_ECX + 0x1c);
  }
  else {
    if (*(char *)(in_ECX + 0x28) == '\0') {
      fVar5 = (fVar5 - (float10)fVar1) * (float10)(float)0x40333333 + (float10)32.0;
    }
    else {
      if (fVar5 <= (float10)0.0) goto LAB_008f0981;
      fVar5 = (fVar5 - (float10)fVar1) * (float10)(float)0x40333333 + (float10)32.0;
      if (fVar5 < (float10)0.0) {
        fVar5 = (float10)0;
      }
    }
    param_1 = (float)fVar5;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x4c))(uVar4,param_1);
  }
  thunk_FUN_004a9cf5(param_3);
  local_2c = (-fVar1 * fVar3 + fVar2) - (fVar1 * 0.1 + fVar1 * 0.1);
  thunk_FUN_004a9cf5(param_3);
  local_10 = (float)*(int *)(in_ECX + 0x18);
  if (*(char *)(in_ECX + 0x28) == '\0') {
    local_18 = local_10 + *(float *)(param_3 + 4);
  }
  else {
    local_10 = local_10 + param_1 + *(float *)(param_3 + 4);
    param_1 = (float)*(int *)(in_ECX + 0x1c) + *(float *)(param_3 + 4);
    local_18 = local_10;
  }
  local_10 = param_1 - local_10;
  thunk_FUN_004aa967(local_30,local_1c);
  FUN_00900fdb(uVar4,*(undefined4 *)(in_ECX + 0xc),local_bc);
  return;
}


