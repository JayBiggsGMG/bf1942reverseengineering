/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::release
 * Entry: 0083be6c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::release() */

longlong __thiscall dice::ref2::rend::BinkTexture::release(BinkTexture *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x20) - 1;
  *(int *)(this + 0x20) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BinkTexture *)0x0)) {
    ~BinkTexture(this);
    operator_delete(this);
  }
  return lVar1;
}


