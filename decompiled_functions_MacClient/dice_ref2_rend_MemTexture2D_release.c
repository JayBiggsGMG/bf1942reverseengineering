/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::release
 * Entry: 0083c060
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::release() */

longlong __thiscall dice::ref2::rend::MemTexture2D::release(MemTexture2D *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemTexture2D *)0x0)) {
    ~MemTexture2D(this);
    operator_delete(this);
  }
  return lVar1;
}


