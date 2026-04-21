/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
 * Entry: 00822394
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::set(float, float) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,float param_1,float param_2)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  clip(this);
  return;
}


