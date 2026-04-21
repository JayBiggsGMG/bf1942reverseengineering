/*
 * Program: Battlefield 1942
 * Function: dice::ref2::VectorTraits3<float>::getVectorTo
 * Entry: 00832f0c
 * Naming: semantic
 */


/* dice::ref2::VectorTraits3<float>::getVectorTo(float*, float const*, float const*) */

void dice::ref2::VectorTraits3<float>::getVectorTo(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  *param_1 = *param_3 - *param_2;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return;
}


