/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd125
 * Entry: 008cd125
 * Naming: address-based
 */


void FUN_008cd125(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float *in_EDX;
  
  if (*in_EDX < *in_ECX) {
    fVar1 = *in_EDX;
    *in_EDX = *in_ECX;
    *in_ECX = fVar1;
  }
  if (*param_1 < *in_EDX) {
    fVar1 = *param_1;
    *param_1 = *in_EDX;
    *in_EDX = fVar1;
  }
  if (*in_EDX < *in_ECX) {
    fVar1 = *in_EDX;
    *in_EDX = *in_ECX;
    *in_ECX = fVar1;
  }
  return;
}


