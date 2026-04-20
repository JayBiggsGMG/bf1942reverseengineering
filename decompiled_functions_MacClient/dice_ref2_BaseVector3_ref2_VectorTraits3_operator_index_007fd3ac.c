/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
 * Entry: 007fd3ac
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::operator[](int) const */

longlong __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0x3fffffff) * 4;
}


