/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
 * Entry: 0081b228
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float param_1)

{
  *(float *)this = *(float *)this * param_1;
  *(float *)(this + 4) = *(float *)(this + 4) * param_1;
  *(float *)(this + 8) = *(float *)(this + 8) * param_1;
  return;
}


