/*
 * Program: BF1942_r.exe
 * Function: FUN_007277bd
 * Entry: 007277bd
 * Naming: address-based
 */


void FUN_007277bd(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
  }
  local_8 = (float)fVar1;
  if (*(int **)(in_ECX + 0xc) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_18 = param_3[1];
  local_1c = *param_3;
  local_14 = local_8 * (float)param_3[2];
  local_10 = (float)(fVar1 * (float10)(float)param_3[3]);
  local_c = 0;
  FUN_008ffb0d(param_1,param_2,&local_1c,param_4,param_5);
  return;
}


