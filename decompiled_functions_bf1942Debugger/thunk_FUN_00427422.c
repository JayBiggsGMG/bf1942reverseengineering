/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00427422
 * Entry: 00408f58
 * Naming: address-based
 */


void thunk_FUN_00427422(float param_1)

{
  float10 fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  float10 fVar3;
  
  fVar2 = 1000.0;
  if ((1000.0 < param_1) || (fVar2 = -1000.0, param_1 < -1000.0)) {
    param_1 = fVar2;
  }
  fVar1 = (float10)fcos((float10)param_1);
  fVar3 = (float10)fsin((float10)param_1);
  *in_EDX = (float)fVar1;
  *in_ECX = (float)fVar3;
  return;
}


