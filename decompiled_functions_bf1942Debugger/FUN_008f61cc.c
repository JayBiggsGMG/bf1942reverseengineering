/*
 * Program: BF1942_r.exe
 * Function: FUN_008f61cc
 * Entry: 008f61cc
 * Naming: address-based
 */


void FUN_008f61cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  FUN_00901485(&local_20);
  local_c = 0.0;
  local_8 = 0.0;
  local_14 = local_20;
  local_10 = local_1c;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
    local_c = (float)fVar1;
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    local_8 = (float)fVar1;
  }
  FUN_009014ea(&local_14,*(float *)(param_4 + 0x18) * local_8 + local_c);
  FUN_0090108e(param_1,param_2,param_3,param_4);
  return;
}


