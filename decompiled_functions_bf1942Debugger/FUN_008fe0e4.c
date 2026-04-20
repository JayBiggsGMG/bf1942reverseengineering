/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe0e4
 * Entry: 008fe0e4
 * Naming: address-based
 */


float10 FUN_008fe0e4(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(in_ECX + 0x10) <= *(float *)(in_ECX + 0x14)) {
    fVar1 = (float10)*(float *)(in_ECX + 0x14) - (float10)*(float *)(in_ECX + 0x10);
  }
  else {
    fVar1 = (float10)*(float *)(in_ECX + 0x10) - (float10)*(float *)(in_ECX + 0x14);
  }
  return ((float10)*(float *)(in_ECX + 0x18) / fVar1) * (float10)*param_1;
}


