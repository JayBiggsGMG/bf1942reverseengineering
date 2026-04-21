/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo
 * Entry: 00832f8c
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::getVectorTo(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) const */

void dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getVectorTo
               (BaseVector3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_r4;
  float *in_r5;
  
  fVar1 = in_r5[1];
  fVar2 = in_r4[1];
  fVar3 = in_r5[2];
  fVar4 = in_r4[2];
  *(float *)param_1 = *in_r5 - *in_r4;
  *(float *)(param_1 + 4) = fVar1 - fVar2;
  *(float *)(param_1 + 8) = fVar3 - fVar4;
  return;
}


