/*
 * Program: BF1942_r.exe
 * Function: FUN_0085ad17
 * Entry: 0085ad17
 * Naming: address-based
 */


void FUN_0085ad17(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)FUN_00568715(param_1);
  fVar4 = (float10)thunk_FUN_0049a05d(param_1);
  fVar1 = *in_EDX;
  fVar2 = in_EDX[2];
  *in_ECX = (float)((float10)(float)fVar3 * (float10)*in_EDX - fVar4 * (float10)in_EDX[2]);
  in_ECX[1] = 0.0;
  in_ECX[2] = (float)((float10)(float)fVar3 * (float10)fVar2 + fVar4 * (float10)fVar1);
  return;
}


