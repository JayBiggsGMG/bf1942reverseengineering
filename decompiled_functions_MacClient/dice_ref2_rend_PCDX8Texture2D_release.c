/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::release
 * Entry: 00841624
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::release() */

longlong __thiscall dice::ref2::rend::PCDX8Texture2D::release(PCDX8Texture2D *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x18) - 1;
  *(int *)(this + 0x18) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8Texture2D *)0x0)) {
    ~PCDX8Texture2D(this);
    operator_delete(this);
  }
  return lVar1;
}


