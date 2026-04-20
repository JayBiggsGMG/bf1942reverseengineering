/*
 * Program: BF1942_r.exe
 * Function: FUN_0050fa2d
 * Entry: 0050fa2d
 * Naming: address-based
 */


void FUN_0050fa2d(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float *in_EDX;
  float10 fVar6;
  
  thunk_FUN_0042af41();
  fVar2 = param_1[1];
  fVar3 = in_EDX[1];
  fVar4 = param_1[2];
  fVar5 = in_EDX[2];
  *(float *)(in_ECX + 0x20) = *param_1 - *in_EDX;
  *(float *)(in_ECX + 0x24) = fVar2 - fVar3;
  *(float *)(in_ECX + 0x28) = fVar4 - fVar5;
  fVar6 = (float10)thunk_FUN_00428c37();
  fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
  if ((float10)1.1920929e-07 <= fVar6) {
    pfVar1 = (float *)(in_ECX + 0x20);
    thunk_FUN_0042adec((float)((float10)1 / fVar6));
    fVar6 = (float10)thunk_FUN_004273cc((*pfVar1 * *param_2 +
                                        *(float *)(in_ECX + 0x24) * param_2[1] +
                                        *(float *)(in_ECX + 0x28) * param_2[2]) - 1.0);
    if ((float10)1.1920929e-07 <= fVar6) {
      fVar6 = (float10)thunk_FUN_004273cc(*pfVar1 * *param_2 +
                                          *(float *)(in_ECX + 0x24) * param_2[1] +
                                          *(float *)(in_ECX + 0x28) * param_2[2] + 1.0);
      if ((float10)1.1920929e-07 <= fVar6) {
        thunk_FUN_0042ae15(param_2,pfVar1);
        thunk_FUN_0042be2c();
        thunk_FUN_0042ae15(pfVar1,in_ECX);
        thunk_FUN_0042be2c();
        *(float *)(in_ECX + 0x30) = *in_EDX;
        *(float *)(in_ECX + 0x34) = in_EDX[1];
        *(float *)(in_ECX + 0x38) = in_EDX[2];
      }
    }
  }
  else {
    thunk_FUN_0042af41();
  }
  return;
}


