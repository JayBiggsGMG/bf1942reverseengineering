/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*
 * Entry: 008d52f8
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) const */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,float param_1)

{
  float fVar1;
  float *in_r4;
  
  fVar1 = in_r4[1];
  *(float *)this = *in_r4 * param_1;
  *(float *)(this + 4) = fVar1 * param_1;
  return;
}


