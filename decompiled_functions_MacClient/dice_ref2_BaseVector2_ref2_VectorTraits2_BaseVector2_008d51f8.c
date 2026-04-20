/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
 * Entry: 008d51f8
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::BaseVector2(float, float) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,float param_1,float param_2)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  return;
}


