/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
 * Entry: 00822c24
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::operator[](int) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,int param_1)

{
  VectorTraits2<float>::initWrapper((float *)this,(float *)(this + param_1 * 4));
  return;
}


