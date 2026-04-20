/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004913af
 * Entry: 00402e69
 * Naming: address-based
 */


float10 thunk_FUN_004913af(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if (fVar1 != (float10)*(float *)(in_ECX + 0x40)) {
    fVar1 = (float10)1 / (float10)*(float *)(in_ECX + 0x40);
  }
  return fVar1;
}


