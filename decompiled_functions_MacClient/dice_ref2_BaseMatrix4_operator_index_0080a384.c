/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::operator[]
 * Entry: 0080a384
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::operator[](int) */

longlong __thiscall dice::ref2::BaseMatrix4<float>::operator[](BaseMatrix4<float> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0xfffffff) * 0x10;
}


