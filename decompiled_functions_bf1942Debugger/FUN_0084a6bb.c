/*
 * Program: BF1942_r.exe
 * Function: FUN_0084a6bb
 * Entry: 0084a6bb
 * Naming: address-based
 */


float10 FUN_0084a6bb(float *param_1,float *param_2,undefined4 param_3,float param_4,float param_5,
                    float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = param_5 * param_5;
  fVar6 = (float10)thunk_FUN_00428c37();
  if ((float10)local_8 <= fVar6) {
    fVar6 = (float10)thunk_FUN_00428c37();
    if ((float10)1e-06 <= fVar6) {
      fVar6 = (float10)thunk_FUN_00428c37();
      fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
      if ((float10)0.2 <= fVar6) {
        pfVar5 = (float *)thunk_FUN_004919c3(local_20,(float)fVar6);
        local_14 = *pfVar5;
        fVar2 = 1.0 / (float)fVar6;
        fVar1 = (-*param_1 * local_14 + pfVar5[1] * -param_1[1] + pfVar5[2] * -param_1[2]) * fVar2;
        fVar6 = (float10)0.0;
        if ((float10)fVar1 < fVar6) {
          return fVar6;
        }
        local_10 = fVar1 * param_2[1];
        local_c = fVar1 * param_2[2];
        fVar3 = fVar1 * *param_2 + *param_1;
        fVar3 = fVar3 * fVar3 +
                (local_10 + param_1[1]) * (local_10 + param_1[1]) +
                (local_c + param_1[2]) * (local_c + param_1[2]);
        if (local_8 <= fVar3) {
          return fVar6;
        }
        fVar6 = (float10)thunk_FUN_004273e3(local_8 - fVar3);
        fVar6 = (float10)fVar1 - fVar6 * (float10)fVar2;
        *param_7 = (float)fVar6;
        if ((fVar6 <= (float10)param_4) && ((float10)0.0 <= fVar6)) {
          fVar1 = param_2[1];
          fVar2 = param_2[2];
          fVar3 = param_1[1];
          fVar4 = param_1[2];
          *param_6 = (float)(fVar6 * (float10)*param_2 + (float10)*param_1);
          param_6[1] = (float)(fVar6 * (float10)fVar1) + fVar3;
          param_6[2] = (float)(fVar6 * (float10)fVar2) + fVar4;
          return (float10)1.0;
        }
        return (float10)0.0;
      }
    }
    fVar6 = (float10)0.0;
  }
  else {
    *param_7 = 0.0;
    fVar6 = (float10)1.0;
  }
  return fVar6;
}


