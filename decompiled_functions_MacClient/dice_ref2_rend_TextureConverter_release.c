/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureConverter::release
 * Entry: 0083c62c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureConverter::release() */

longlong __thiscall dice::ref2::rend::TextureConverter::release(TextureConverter *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


