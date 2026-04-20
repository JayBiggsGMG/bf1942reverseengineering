/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd21c
 * Entry: 008fd21c
 * Naming: address-based
 */


void FUN_008fd21c(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,int param_5
                 )

{
  int in_ECX;
  float10 fVar1;
  undefined1 local_34 [16];
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  
  thunk_FUN_004a9cf5(param_3);
  param_3 = 0.0;
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    param_3 = (float)fVar1;
  }
  fVar1 = (float10)0;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_18 = local_18 + param_3;
  local_14 = (float)((float10)local_14 + fVar1);
  if (*(int *)(param_5 + 4) == 0) {
    FUN_008ffb0d(param_1,in_ECX + 0x10,&local_18,param_4,param_5);
  }
  else {
    FUN_008eae2e(param_5,0,0x3f800000);
    fVar1 = (float10)FUN_008ead6b();
    local_20 = (float)fVar1;
    fVar1 = (float10)FUN_0090843f(param_1,in_ECX);
    local_24 = (float)fVar1;
    FUN_008ffb0d(param_1,in_ECX + 0x10,&local_18,param_4,local_34);
  }
  return;
}


