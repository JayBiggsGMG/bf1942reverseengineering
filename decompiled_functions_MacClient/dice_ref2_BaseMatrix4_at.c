/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::at
 * Entry: 007fd5ac
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::at(int) const */

longlong __thiscall dice::ref2::BaseMatrix4<float>::at(BaseMatrix4<float> *this,int param_1)

{
  return (longlong)(int)this + ((ulonglong)(uint)param_1 & 0xfffffff) * 0x10;
}


