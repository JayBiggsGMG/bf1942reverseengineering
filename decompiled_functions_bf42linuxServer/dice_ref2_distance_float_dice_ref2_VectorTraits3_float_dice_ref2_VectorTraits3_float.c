// Original: distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
// Cleaned: VectorTraits3::float
// Address: 0x08143BD0


/* float dice::ref2::distance<float, dice::ref2::VectorTraits3<float>,
   dice::ref2::VectorTraits3<float> >(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

float dice::ref2::distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                (BaseVector3 *param_1,BaseVector3 *param_2)

{
  return SQRT((*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) *
              (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) +
              (*(float *)param_2 - *(float *)param_1) * (*(float *)param_2 - *(float *)param_1) +
              (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) *
              (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)));
}

