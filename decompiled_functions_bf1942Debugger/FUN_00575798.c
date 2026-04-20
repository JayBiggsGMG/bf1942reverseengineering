/*
 * Program: BF1942_r.exe
 * Function: FUN_00575798
 * Entry: 00575798
 * Naming: address-based
 */


undefined4 FUN_00575798(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *in_ECX;
  float *in_EDX;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = *in_ECX * *in_EDX + in_ECX[1] * in_EDX[1] + in_ECX[2] * in_EDX[2];
  fVar1 = fVar1 + fVar1;
  fVar2 = (float10)thunk_FUN_00428c37();
  fVar2 = (float10)(fVar1 * fVar1) - (fVar2 - (float10)param_1 * (float10)param_1) * (float10)4.0;
  if ((float10)0.0 < fVar2) {
    fVar2 = (float10)thunk_FUN_004273e3((float)fVar2);
    fVar3 = (fVar2 - (float10)fVar1) * (float10)0.5;
    *param_3 = (float)fVar3;
    if ((float10)0.0 < fVar3) {
      *param_2 = (float)((-(float10)fVar1 - fVar2) * (float10)0.5);
      return 1;
    }
  }
  return 0;
}


