/*
 * Program: Battlefield 1942
 * Function: dice::ref2::AutoInit<int,1>::operator++
 * Entry: 00821bcc
 * Naming: semantic
 */


/* dice::ref2::AutoInit<int, 1>::TEMPNAMEPLACEHOLDERVALUE() */

longlong __thiscall dice::ref2::AutoInit<int,1>::operator++(AutoInit<int,1> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this;
  *(int *)this = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


