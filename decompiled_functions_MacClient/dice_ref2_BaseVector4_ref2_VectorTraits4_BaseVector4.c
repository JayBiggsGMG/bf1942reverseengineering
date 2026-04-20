/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
 * Entry: 00801d64
 * Naming: semantic
 */


/* dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> >::BaseVector4(float, float,
   float, float) */

void __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,float param_1,float param_2,
          float param_3,float param_4)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  return;
}


