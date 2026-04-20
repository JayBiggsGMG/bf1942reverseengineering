// Original: set
// Cleaned: func_080574A0
// Address: 0x080574A0


/* dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> >::set(float, float, float,
   float) */

void __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,float param_1,float param_2,
          float param_3,float param_4)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  return;
}

