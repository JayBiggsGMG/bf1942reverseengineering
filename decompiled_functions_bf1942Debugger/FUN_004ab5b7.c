/*
 * Program: BF1942_r.exe
 * Function: FUN_004ab5b7
 * Entry: 004ab5b7
 * Naming: address-based
 */


void FUN_004ab5b7(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float10 fVar1;
  float10 fVar2;
  undefined1 local_a4 [140];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (param_6 != 0) {
    fVar1 = (float10)thunk_FUN_004a917b(param_2 + 0.5);
    param_2 = (float)((float10)param_2 - fVar1);
    fVar1 = (float10)thunk_FUN_004a917b(param_3 + 0.5);
    fVar2 = (float10)0.5 * (float10)param_5;
    local_18 = (float)((float10)param_2 * (float10)*param_1 +
                      ((float10)param_3 - fVar1) * (float10)param_1[1] +
                      ((float10)param_1[2] - fVar2));
    local_14 = (float)((float10)param_2 * (float10)param_1[3] +
                      ((float10)param_3 - fVar1) * (float10)param_1[4] +
                      ((float10)param_1[5] - fVar2));
    local_10 = param_5;
    local_c = param_5;
    local_8 = 0;
    param_5 = (float)fVar2;
    thunk_FUN_004aa967(&local_18,param_8);
    param_2 = param_5 + local_18;
    param_3 = param_5 + local_14;
    FUN_009014ea(&param_2,param_4);
    thunk_FUN_004a930e(param_9);
    FUN_00900fdb(param_7,param_6,local_a4);
  }
  return;
}


