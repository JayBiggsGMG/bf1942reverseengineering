/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::addRef
 * Entry: 00840d20
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8IndexBlockMapper::addRef(PCDX8IndexBlockMapper *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


