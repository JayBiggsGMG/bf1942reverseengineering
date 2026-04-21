// Original: operator-=
// Cleaned: operator
// Address: 0x081B4F20


/* dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> >
   const&) */

void __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator-=
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,BaseVector4 *param_1)

{
  *(float *)this = *(float *)this - *(float *)param_1;
  *(float *)(this + 4) = *(float *)(this + 4) - *(float *)(param_1 + 4);
  *(float *)(this + 8) = *(float *)(this + 8) - *(float *)(param_1 + 8);
  *(float *)(this + 0xc) = *(float *)(this + 0xc) - *(float *)(param_1 + 0xc);
  return;
}

