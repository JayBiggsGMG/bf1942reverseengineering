/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
 * Entry: 008d5350
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,float param_1)

{
  *(float *)this = *(float *)this * param_1;
  *(float *)(this + 4) = *(float *)(this + 4) * param_1;
  return;
}


