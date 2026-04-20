/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
 * Entry: 008d52ac
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::BaseVector2(float const*) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *(float *)this = *param_1;
  *(float *)(this + 4) = fVar1;
  return;
}


