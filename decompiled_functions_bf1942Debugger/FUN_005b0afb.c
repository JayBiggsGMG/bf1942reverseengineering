/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0afb
 * Entry: 005b0afb
 * Naming: address-based
 */


float10 FUN_005b0afb(void)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)-1.0;
  pfVar1 = (float *)(*(int *)(in_ECX + 0x4c) + 0x538);
  if (fVar2 != (float10)*pfVar1) {
    fVar2 = (float10)*(float *)(in_ECX + 0x264) - (float10)*pfVar1;
  }
  return fVar2;
}


