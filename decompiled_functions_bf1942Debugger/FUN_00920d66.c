/*
 * Program: BF1942_r.exe
 * Function: FUN_00920d66
 * Entry: 00920d66
 * Naming: address-based
 */


float10 FUN_00920d66(float param_1)

{
  float *pfVar1;
  int in_ECX;
  double dVar2;
  
  pfVar1 = *(float **)(in_ECX + 8);
  dVar2 = pow((double)((param_1 - pfVar1[1]) / (*pfVar1 - pfVar1[1])),(double)pfVar1[5]);
  return ((float10)1.0 - (float10)dVar2) * (float10)pfVar1[3];
}


