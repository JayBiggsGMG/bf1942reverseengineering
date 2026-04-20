/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::addRef
 * Entry: 0083cf7c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::addRef() */

longlong __thiscall dice::ref2::rend::TextureHandlerBMP::addRef(TextureHandlerBMP *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


