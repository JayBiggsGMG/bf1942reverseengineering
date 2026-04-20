/*
 * Program: BF1942_r.exe
 * Function: FUN_008c5dfa
 * Entry: 008c5dfa
 * Naming: address-based
 */


undefined2 FUN_008c5dfa(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *in_ECX * *in_EDX + in_EDX[1] * in_ECX[1];
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar1 * fVar1 - ((in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX) - param_1 * param_1) * 4.0;
  if (0.0 < fVar2) {
    fVar3 = (float10)thunk_FUN_004273e3(fVar2);
    fVar4 = (fVar3 - (float10)fVar1) * (float10)0.5;
    *param_3 = (float)fVar4;
    if ((float10)0.0 < fVar4) {
      *param_2 = (float)((-(float10)fVar1 - fVar3) * (float10)0.5);
      return 1;
    }
  }
  return 0;
}


