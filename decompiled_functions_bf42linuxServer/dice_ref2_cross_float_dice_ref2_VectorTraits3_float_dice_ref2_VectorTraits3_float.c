// Original: cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
// Cleaned: VectorTraits3::float
// Address: 0x083CDEA0


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > dice::ref2::cross<float,
   dice::ref2::VectorTraits3<float>, dice::ref2::VectorTraits3<float>
   >(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

void __thiscall
dice::ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
          (ref2 *this,BaseVector3 *param_1,BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)param_2;
  fVar7 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 4);
  *(float *)this =
       *(float *)(param_2 + 8) * *(float *)(param_1 + 4) -
       *(float *)(param_2 + 4) * *(float *)(param_1 + 8);
  *(float *)(this + 4) = fVar1 * fVar3 - fVar2 * fVar4;
  *(float *)(this + 8) = fVar5 * fVar7 - fVar6 * fVar8;
  return;
}

