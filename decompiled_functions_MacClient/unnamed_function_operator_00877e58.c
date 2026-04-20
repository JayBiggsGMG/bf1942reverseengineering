/*
 * Program: Battlefield 1942
 * Function: std::operator-
 * Entry: 00877e58
 * Naming: semantic
 */


/* std::complex<float> std::TEMPNAMEPLACEHOLDERVALUE(std::complex<float> const&,
   std::complex<float>) */

void std::operator-(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar1 - fVar2;
  return;
}


