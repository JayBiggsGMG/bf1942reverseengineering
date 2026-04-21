/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture2DInfo::release
 * Entry: 008459b8
 * Naming: semantic
 */


/* dice::ref2::rend::Texture2DInfo::release() */

longlong __thiscall dice::ref2::rend::Texture2DInfo::release(Texture2DInfo *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


