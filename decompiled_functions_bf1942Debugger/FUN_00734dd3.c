/*
 * Program: BF1942_r.exe
 * Function: FUN_00734dd3
 * Entry: 00734dd3
 * Naming: address-based
 */


bool FUN_00734dd3(float param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  float *in_EDX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)thunk_FUN_00428c37();
  fVar1 = (float)fVar2;
  fVar4 = (float10)*in_ECX * (float10)*in_EDX +
          (float10)in_ECX[1] * (float10)in_EDX[1] + (float10)in_ECX[2] * (float10)in_EDX[2];
  fVar4 = fVar4 + fVar4;
  fVar3 = (float10)thunk_FUN_00428c37();
  fVar2 = (float10)(float)((fVar4 * fVar4) / (fVar2 * fVar2 * (float10)4.0)) -
          (fVar3 - (float10)param_1 * (float10)param_1) / (float10)fVar1;
  if ((float10)0.0 <= fVar2) {
    fVar3 = (float10)thunk_FUN_004273e3((float)fVar2);
    *param_2 = (float)((float10)-((float)fVar4 / (fVar1 + fVar1)) - fVar3);
  }
  return (float10)0.0 <= fVar2;
}


