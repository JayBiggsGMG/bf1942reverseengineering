/*
 * Program: BF1942_r.exe
 * Function: FUN_0050f9bb
 * Entry: 0050f9bb
 * Naming: address-based
 */


void FUN_0050f9bb(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  
  fVar3 = (float10)thunk_FUN_00428c37();
  if (fVar3 == (float10)0.0) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
  }
  else {
    fVar3 = ((float10)*param_1 * (float10)*in_ECX +
            (float10)in_ECX[1] * (float10)param_1[1] + (float10)in_ECX[2] * (float10)param_1[2]) /
            fVar3;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *in_ECX = (float)(fVar3 * (float10)*param_1);
    in_ECX[1] = (float)(fVar3 * (float10)fVar1);
    in_ECX[2] = (float)(fVar3 * (float10)fVar2);
  }
  return;
}


