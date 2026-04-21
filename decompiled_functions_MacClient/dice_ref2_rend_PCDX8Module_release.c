/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Module::release
 * Entry: 00840af8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Module::release() */

longlong __thiscall dice::ref2::rend::PCDX8Module::release(PCDX8Module *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


