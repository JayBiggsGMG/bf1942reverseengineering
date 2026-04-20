/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab6da
 * Entry: 00401dd9
 * Naming: address-based
 */


void thunk_FUN_004ab6da(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                       float param_6,int param_7,undefined4 param_8,undefined4 param_9,
                       undefined4 param_10)

{
  float fVar1;
  float10 fVar2;
  undefined1 auStack_a8 [140];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  if (param_7 != 0) {
    fVar2 = (float10)thunk_FUN_004a917b(param_2 + 0.5);
    param_2 = (float)((float10)param_2 - fVar2);
    fVar2 = (float10)thunk_FUN_004a917b(param_3 + 0.5);
    fStack_8 = param_5 * 0.5;
    fStack_1c = (float)((float10)param_2 * (float10)*param_1 +
                       ((float10)param_3 - fVar2) * (float10)param_1[1] +
                       ((float10)param_1[2] - (float10)fStack_8));
    fVar1 = param_6 * 0.5;
    fStack_14 = param_5;
    fStack_10 = param_6;
    fStack_18 = (float)((float10)param_2 * (float10)param_1[3] +
                       ((float10)param_3 - fVar2) * (float10)param_1[4] +
                       ((float10)param_1[5] - (float10)fVar1));
    uStack_c = 0;
    thunk_FUN_004aa967(&fStack_1c,param_9);
    param_2 = fStack_8 + fStack_1c;
    param_3 = fVar1 + fStack_18;
    FUN_009014ea(&param_2,param_4);
    thunk_FUN_004a930e(param_10);
    FUN_00900fdb(param_8,param_7,auStack_a8);
  }
  return;
}


