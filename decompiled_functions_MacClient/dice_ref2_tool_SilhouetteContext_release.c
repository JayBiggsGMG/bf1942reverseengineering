/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SilhouetteContext::release
 * Entry: 00835664
 * Naming: semantic
 */


/* dice::ref2::tool::SilhouetteContext::release() */

longlong __thiscall dice::ref2::tool::SilhouetteContext::release(SilhouetteContext *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


