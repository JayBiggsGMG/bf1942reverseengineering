/*
 * Program: BF1942_r.exe
 * Function: FUN_00880470
 * Entry: 00880470
 * Naming: address-based
 */


void FUN_00880470(undefined4 param_1)

{
  float *in_ECX;
  float *in_EDX;
  float10 fVar1;
  float10 fVar2;
  
  in_EDX[1] = 0.0;
  fVar1 = (float10)FUN_00568715(param_1);
  fVar2 = (float10)thunk_FUN_0049a05d(param_1);
  *in_EDX = (float)((float10)(float)fVar1 * (float10)*in_ECX - fVar2 * (float10)in_ECX[2]);
  in_EDX[2] = (float)((float10)(float)fVar1 * (float10)in_ECX[2] + fVar2 * (float10)*in_ECX);
  return;
}


