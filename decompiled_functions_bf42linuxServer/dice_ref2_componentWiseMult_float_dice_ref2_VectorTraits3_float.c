// Original: componentWiseMult<float,dice::ref2::VectorTraits3<float>>
// Cleaned: VectorTraits3::float
// Address: 0x083C2D50


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::componentWiseMult<float, dice::ref2::VectorTraits3<float>
   >(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

void __thiscall
dice::ref2::componentWiseMult<float,dice::ref2::VectorTraits3<float>>
          (ref2 *this,BaseVector3 *param_1,BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  *(float *)this = *(float *)param_2 * *(float *)param_1;
  *(float *)(this + 4) = fVar1 * fVar3;
  *(float *)(this + 8) = fVar2 * fVar4;
  return;
}

