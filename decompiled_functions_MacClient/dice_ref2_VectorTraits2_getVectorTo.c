/*
 * Program: Battlefield 1942
 * Function: dice::ref2::VectorTraits2<float>::getVectorTo
 * Entry: 008d52d4
 * Naming: semantic
 */


/* dice::ref2::VectorTraits2<float>::getVectorTo(float*, float const*, float const*) */

void dice::ref2::VectorTraits2<float>::getVectorTo(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  *param_1 = *param_3 - *param_2;
  param_1[1] = fVar1 - fVar2;
  return;
}


