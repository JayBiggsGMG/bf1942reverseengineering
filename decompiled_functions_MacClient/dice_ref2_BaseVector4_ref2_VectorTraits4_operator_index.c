/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
 * Entry: 007f8a68
 * Naming: semantic
 */


/* dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> >::operator[](int) const */

longlong __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0x3fffffff) * 4;
}


