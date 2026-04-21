/*
 * Program: Battlefield 1942
 * Function: dice::ref2::dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
 * Entry: 0080a35c
 * Naming: semantic
 */


/* float dice::ref2::dot<float, dice::ref2::VectorTraits3<float>, dice::ref2::VectorTraits3<float>
   >(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

float dice::ref2::dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                (BaseVector3 *param_1,BaseVector3 *param_2)

{
  return *(float *)(param_1 + 8) * *(float *)(param_2 + 8) +
         *(float *)param_1 * *(float *)param_2 + *(float *)(param_1 + 4) * *(float *)(param_2 + 4);
}


