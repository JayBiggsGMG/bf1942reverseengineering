/*
 * Program: Battlefield 1942
 * Function: std::exp<float>
 * Entry: 00878930
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::exp<float>(std::complex<float> const&) */

void std::exp<float>(complex_conflict *param_1)

{
  float *in_r4;
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)_exp((double)*in_r4);
  dVar2 = (double)(float)dVar1;
  dVar1 = (double)_sin((double)in_r4[1]);
  dVar3 = (double)(float)dVar1;
  dVar1 = (double)_cos((double)in_r4[1]);
  *(float *)param_1 = (float)(dVar2 * (double)(float)dVar1);
  *(float *)(param_1 + 4) = (float)(dVar2 * dVar3);
  return;
}


