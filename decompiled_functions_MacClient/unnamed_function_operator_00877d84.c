/*
 * Program: Battlefield 1942
 * Function: std::operator/
 * Entry: 00877d84
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::TEMPNAMEPLACEHOLDERVALUE(std::complex<float> const&, float const&) */

void std::operator/(complex_conflict *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_r5;
  
  fVar1 = *in_r5;
  fVar2 = param_2[1];
  *(float *)param_1 = *param_2 / fVar1;
  *(float *)(param_1 + 4) = fVar2 / fVar1;
  return;
}


