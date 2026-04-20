/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo
 * Entry: 008d523c
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float>
   >::getVectorTo(dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > const&) const */

void dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo
               (BaseVector2 *param_1)

{
  float fVar1;
  float fVar2;
  float *in_r4;
  float *in_r5;
  
  fVar1 = in_r5[1];
  fVar2 = in_r4[1];
  *(float *)param_1 = *in_r5 - *in_r4;
  *(float *)(param_1 + 4) = fVar1 - fVar2;
  return;
}


