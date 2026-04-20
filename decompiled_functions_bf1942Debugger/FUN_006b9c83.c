/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9c83
 * Entry: 006b9c83
 * Naming: address-based
 */


void FUN_006b9c83(float param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1 = param_1 * 0.5;
  param_2 = param_1 / param_2;
  local_14 = -1.0;
  local_10 = 0;
  local_c = 0;
  local_8 = param_3;
  *(undefined4 *)(in_ECX + 0x10c) = param_3;
  local_1c = 0.0;
  local_18 = 0.0;
  FUN_006b9c52(&local_1c,&local_10);
  local_10 = 0;
  local_c = 0;
  local_8 = param_4;
  *(undefined4 *)(in_ECX + 0x110) = param_4;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 1.0;
  FUN_006b9c52(&local_1c,&local_10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  fVar1 = (float10)thunk_FUN_0049a05d(param_2);
  fVar2 = (float10)FUN_00568715(param_2);
  local_1c = (float)-fVar2;
  local_18 = 0.0;
  local_14 = (float)-fVar1;
  FUN_006b9c52(&local_1c,&local_10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  fVar1 = (float10)thunk_FUN_0049a05d(param_2);
  fVar2 = (float10)FUN_00568715(param_2);
  local_1c = (float)fVar2;
  local_18 = 0.0;
  local_14 = (float)-fVar1;
  FUN_006b9c52(&local_1c,&local_10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  fVar1 = (float10)thunk_FUN_0049a05d(param_1);
  local_1c = 0.0;
  fVar2 = (float10)FUN_00568715(param_1);
  local_18 = (float)fVar2;
  local_14 = (float)-fVar1;
  FUN_006b9c52(&local_1c,&local_10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  fVar1 = (float10)thunk_FUN_0049a05d(param_1);
  local_1c = 0.0;
  fVar2 = (float10)FUN_00568715(param_1);
  local_18 = (float)-fVar2;
  local_14 = (float)-fVar1;
  FUN_006b9c52(&local_1c,&local_10);
  return;
}


