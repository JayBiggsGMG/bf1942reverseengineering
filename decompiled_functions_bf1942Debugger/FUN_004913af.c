/*
 * Program: BF1942_r.exe
 * Function: FUN_004913af
 * Entry: 004913af
 * Naming: address-based
 */


float10 FUN_004913af(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if (fVar1 != (float10)*(float *)(in_ECX + 0x40)) {
    fVar1 = (float10)1 / (float10)*(float *)(in_ECX + 0x40);
  }
  return fVar1;
}


