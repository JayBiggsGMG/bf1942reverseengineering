/*
 * Program: Battlefield 1942
 * Function: std::operator-
 * Entry: 00877d54
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::TEMPNAMEPLACEHOLDERVALUE(std::complex<float> const&) */

void std::operator-(complex_conflict *param_1)

{
  float fVar1;
  float *in_r4;
  
  fVar1 = in_r4[1];
  *(float *)param_1 = -*in_r4;
  *(float *)(param_1 + 4) = -fVar1;
  return;
}


