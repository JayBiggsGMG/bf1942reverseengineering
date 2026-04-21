/*
 * Program: Battlefield 1942
 * Function: std::sqrt<float>
 * Entry: 008787c8
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::sqrt<float>(std::complex<float> const&) */

void std::sqrt<float>(complex_conflict *param_1)

{
  bool bVar1;
  float *in_r4;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  bVar1 = false;
  if (*in_r4 == 0.0) {
    if (in_r4[1] == 0.0) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
  }
  else {
    dVar2 = (double)_atan2((double)in_r4[1]);
    dVar3 = (double)((float)dVar2 * 0.5);
    dVar2 = (double)_hypot((double)*in_r4,(double)in_r4[1]);
    dVar2 = (double)_sqrt((double)(float)dVar2);
    dVar4 = (double)(float)dVar2;
    dVar2 = (double)_sin(dVar3);
    dVar5 = (double)(float)dVar2;
    dVar2 = (double)_cos(dVar3);
    *(float *)param_1 = (float)(dVar4 * (double)(float)dVar2);
    *(float *)(param_1 + 4) = (float)(dVar4 * dVar5);
  }
  return;
}


