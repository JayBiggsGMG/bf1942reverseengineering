/*
 * Program: Battlefield 1942
 * Function: dice::ref2::distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
 * Entry: 008c33d8
 * Naming: semantic
 */


/* float dice::ref2::distance<float, dice::ref2::VectorTraits3<float>,
   dice::ref2::VectorTraits3<float> >(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

float dice::ref2::distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                (BaseVector3 *param_1,BaseVector3 *param_2)

{
  double dVar1;
  
  dVar1 = (double)_sqrt((double)((*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) *
                                 (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) +
                                (*(float *)param_2 - *(float *)param_1) *
                                (*(float *)param_2 - *(float *)param_1) +
                                (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) *
                                (*(float *)(param_2 + 4) - *(float *)(param_1 + 4))));
  return (float)dVar1;
}


