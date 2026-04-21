/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::release
 * Entry: 0083c744
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::release() */

longlong __thiscall dice::ref2::rend::TextureHandlerRTX::release(TextureHandlerRTX *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TextureHandlerRTX *)0x0)) {
    ~TextureHandlerRTX(this);
    operator_delete(this);
  }
  return lVar1;
}


