/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator-
 * Entry: 008d5204
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >
   const&) const */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator-
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,BaseVector2 *param_1)

{
  float fVar1;
  float fVar2;
  float *in_r5;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = in_r5[1];
  *(float *)this = *(float *)param_1 - *in_r5;
  *(float *)(this + 4) = fVar1 - fVar2;
  return;
}


