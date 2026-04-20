/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::release
 * Entry: 0083c890
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::release() */

longlong __thiscall dice::ref2::rend::TextureHandlerBMP::release(TextureHandlerBMP *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TextureHandlerBMP *)0x0)) {
    ~TextureHandlerBMP(this);
    operator_delete(this);
  }
  return lVar1;
}


