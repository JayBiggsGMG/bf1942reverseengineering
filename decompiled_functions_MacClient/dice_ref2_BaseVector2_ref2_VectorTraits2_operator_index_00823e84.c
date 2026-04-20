/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
 * Entry: 00823e84
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::operator[](int) const */

longlong __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0x3fffffff) * 4;
}


