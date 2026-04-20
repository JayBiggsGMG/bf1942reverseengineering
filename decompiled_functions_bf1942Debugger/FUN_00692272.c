/*
 * Program: BF1942_r.exe
 * Function: FUN_00692272
 * Entry: 00692272
 * Naming: address-based
 */


void FUN_00692272(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  float10 fVar1;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
  }
  local_14 = (float)fVar1;
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
  }
  local_10 = (float)fVar1;
  if (*(int **)(in_ECX + 0xc) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_c = (float)fVar1;
  if (*(int **)(in_ECX + 0x10) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
  }
  local_8 = (float)fVar1;
  thunk_FUN_004a930e(&local_14);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


