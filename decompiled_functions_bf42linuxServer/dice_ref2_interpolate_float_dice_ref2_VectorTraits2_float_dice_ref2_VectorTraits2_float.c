// Original: interpolate<float,dice::ref2::VectorTraits2<float>,dice::ref2::VectorTraits2<float>>
// Cleaned: VectorTraits2::float
// Address: 0x085B75B0


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > dice::ref2::interpolate<float,
   dice::ref2::VectorTraits2<float>, dice::ref2::VectorTraits2<float>
   >(dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > const&,
   dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > const&, float) */

void __thiscall
dice::ref2::interpolate<float,dice::ref2::VectorTraits2<float>,dice::ref2::VectorTraits2<float>>
          (ref2 *this,BaseVector2 *param_1,BaseVector2 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_2 + 4);
  *(float *)this = *(float *)param_1 * (1.0 - param_3) + *(float *)param_2 * param_3;
  *(float *)(this + 4) = (1.0 - param_3) * fVar2 + param_3 * fVar1;
  return;
}

