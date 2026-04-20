/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab5b7
 * Entry: 0040718a
 * Naming: address-based
 */


void thunk_FUN_004ab5b7(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                       int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float10 fVar1;
  float10 fVar2;
  undefined1 auStack_a4 [140];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  if (param_6 != 0) {
    fVar1 = (float10)thunk_FUN_004a917b(param_2 + 0.5);
    param_2 = (float)((float10)param_2 - fVar1);
    fVar1 = (float10)thunk_FUN_004a917b(param_3 + 0.5);
    fVar2 = (float10)0.5 * (float10)param_5;
    fStack_18 = (float)((float10)param_2 * (float10)*param_1 +
                       ((float10)param_3 - fVar1) * (float10)param_1[1] +
                       ((float10)param_1[2] - fVar2));
    fStack_14 = (float)((float10)param_2 * (float10)param_1[3] +
                       ((float10)param_3 - fVar1) * (float10)param_1[4] +
                       ((float10)param_1[5] - fVar2));
    fStack_10 = param_5;
    fStack_c = param_5;
    uStack_8 = 0;
    param_5 = (float)fVar2;
    thunk_FUN_004aa967(&fStack_18,param_8);
    param_2 = param_5 + fStack_18;
    param_3 = param_5 + fStack_14;
    FUN_009014ea(&param_2,param_4);
    thunk_FUN_004a930e(param_9);
    FUN_00900fdb(param_7,param_6,auStack_a4);
  }
  return;
}


