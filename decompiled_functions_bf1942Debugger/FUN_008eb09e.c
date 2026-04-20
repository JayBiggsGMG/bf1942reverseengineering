/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb09e
 * Entry: 008eb09e
 * Naming: address-based
 */


float10 FUN_008eb09e(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(in_ECX + 0x34) <= *(float *)(in_ECX + 0x38)) {
    fVar1 = (float10)*(float *)(in_ECX + 0x38) - (float10)*(float *)(in_ECX + 0x34);
  }
  else {
    fVar1 = (float10)*(float *)(in_ECX + 0x34) - (float10)*(float *)(in_ECX + 0x38);
  }
  return ((float10)*(float *)(in_ECX + 0x3c) / fVar1) * (float10)*param_1;
}


