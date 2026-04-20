/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::release
 * Entry: 0083c9dc
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::release() */

longlong __thiscall dice::ref2::rend::TextureHandlerCube::release(TextureHandlerCube *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TextureHandlerCube *)0x0)) {
    ~TextureHandlerCube(this);
    operator_delete(this);
  }
  return lVar1;
}


