/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::release
 * Entry: 0083cb28
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::release() */

longlong __thiscall dice::ref2::rend::TextureHandlerDDS::release(TextureHandlerDDS *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TextureHandlerDDS *)0x0)) {
    ~TextureHandlerDDS(this);
    operator_delete(this);
  }
  return lVar1;
}


