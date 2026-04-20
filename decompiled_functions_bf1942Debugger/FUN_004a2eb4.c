/*
 * Program: BF1942_r.exe
 * Function: FUN_004a2eb4
 * Entry: 004a2eb4
 * Naming: address-based
 */


void FUN_004a2eb4(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  float *in_ECX;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = param_1;
  fVar1 = param_2[3] * param_1[3] +
          *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  if (0.0 <= fVar1) {
    if (1.0 - fVar1 <= 1e-06) {
      fVar4 = (float10)param_3;
      fVar5 = (float10)1 - fVar4;
    }
    else {
      fVar4 = (float10)thunk_FUN_0049a0a8(fVar1);
      fVar5 = (float10)thunk_FUN_0049a05d((float)fVar4);
      local_8 = (float)((float10)1 / fVar5);
      fVar5 = (float10)thunk_FUN_0049a05d((1.0 - param_3) * (float)fVar4);
      fVar5 = fVar5 * (float10)local_8;
      fVar4 = (float10)thunk_FUN_0049a05d((float)fVar4 * param_3);
      fVar4 = fVar4 * (float10)local_8;
    }
    param_1 = (float *)(float)fVar5;
    in_ECX[3] = (float)((float10)(float)param_1 * (float10)pfVar2[3] + fVar4 * (float10)param_2[3]);
    local_1c = (float)(fVar4 * (float10)param_2[1]);
    local_18 = (float)(fVar4 * (float10)param_2[2]);
    local_28 = (float)param_1 * pfVar2[1];
    pfVar3 = &local_14;
    local_24 = (float)param_1 * pfVar2[2];
    local_14 = (float)((float10)(float)param_1 * (float10)*pfVar2 + fVar4 * (float10)*param_2);
    local_10 = (float)param_1 * pfVar2[1] + (float)(fVar4 * (float10)param_2[1]);
    local_c = (float)param_1 * pfVar2[2] + (float)(fVar4 * (float10)param_2[2]);
  }
  else {
    if (fVar1 + 1.0 <= 1e-06) {
      fVar4 = (float10)param_3;
      fVar5 = (float10)1 - fVar4;
    }
    else {
      fVar4 = (float10)thunk_FUN_0049a0a8(-fVar1);
      fVar5 = (float10)thunk_FUN_0049a05d((float)fVar4);
      local_8 = (float)((float10)1 / fVar5);
      fVar5 = (float10)thunk_FUN_0049a05d((1.0 - param_3) * (float)fVar4);
      fVar5 = fVar5 * (float10)local_8;
      fVar4 = (float10)thunk_FUN_0049a05d((float)fVar4 * param_3);
      fVar4 = fVar4 * (float10)local_8;
    }
    param_1 = (float *)(float)fVar5;
    in_ECX[3] = (float)((float10)(float)param_1 * (float10)pfVar2[3] - fVar4 * (float10)param_2[3]);
    fVar4 = -fVar4;
    local_1c = (float)(fVar4 * (float10)param_2[1]);
    local_18 = (float)(fVar4 * (float10)param_2[2]);
    local_10 = (float)param_1 * pfVar2[1];
    pfVar3 = &local_2c;
    local_c = (float)param_1 * pfVar2[2];
    local_2c = (float)((float10)(float)param_1 * (float10)*pfVar2 + fVar4 * (float10)*param_2);
    local_28 = (float)param_1 * pfVar2[1] + (float)(fVar4 * (float10)param_2[1]);
    local_24 = (float)param_1 * pfVar2[2] + (float)(fVar4 * (float10)param_2[2]);
  }
  *in_ECX = *pfVar3;
  in_ECX[1] = pfVar3[1];
  in_ECX[2] = pfVar3[2];
  return;
}


