/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::release
 * Entry: 00840d34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::release() */

longlong __thiscall dice::ref2::rend::PCDX8IndexBlockMapper::release(PCDX8IndexBlockMapper *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8IndexBlockMapper *)0x0)) {
    ~PCDX8IndexBlockMapper(this);
    operator_delete(this);
  }
  return lVar1;
}


