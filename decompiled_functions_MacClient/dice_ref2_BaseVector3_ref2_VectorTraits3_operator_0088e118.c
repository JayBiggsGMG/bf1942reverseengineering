/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/=
 * Entry: 0088e118
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/=
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / param_1;
  *(float *)this = *(float *)this * fVar1;
  *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
  *(float *)(this + 8) = *(float *)(this + 8) * fVar1;
  return;
}


