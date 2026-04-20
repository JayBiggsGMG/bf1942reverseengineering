/*
 * Program: Battlefield 1942
 * Function: std::log<float>
 * Entry: 008788c0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::log<float>(std::complex<float> const&) */

void std::log<float>(complex_conflict *param_1)

{
  float *in_r4;
  double dVar1;
  double dVar2;
  
  dVar1 = (double)_atan2((double)in_r4[1],(double)*in_r4);
  dVar2 = (double)(float)dVar1;
  dVar1 = (double)_hypot((double)*in_r4,(double)in_r4[1]);
  dVar1 = (double)_log((double)(float)dVar1);
  *(float *)param_1 = (float)dVar1;
  *(float *)(param_1 + 4) = (float)dVar2;
  return;
}


