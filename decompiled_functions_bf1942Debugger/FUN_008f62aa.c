/*
 * Program: BF1942_r.exe
 * Function: FUN_008f62aa
 * Entry: 008f62aa
 * Naming: address-based
 */


void FUN_008f62aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int in_ECX;
  float10 fVar1;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_8 = 0.0;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
    local_c = (float)fVar1;
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    local_8 = (float)fVar1;
  }
  local_14 = 0.0;
  local_10 = 0.0;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    local_14 = (float)fVar1;
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
    local_10 = (float)fVar1;
  }
  FUN_009014ea(&local_14,*(float *)(param_6 + 0x18) * local_8 + local_c);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


