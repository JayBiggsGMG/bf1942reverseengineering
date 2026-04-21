/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::operator()
 * Entry: 0087493c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::TEMPNAMEPLACEHOLDERVALUE(int) */

longlong __thiscall dice::ref2::BaseMatrix4<float>::operator()(BaseMatrix4<float> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0x3fffffff) * 4;
}


