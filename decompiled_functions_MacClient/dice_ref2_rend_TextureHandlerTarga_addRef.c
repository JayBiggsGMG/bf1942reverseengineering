/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::addRef
 * Entry: 0083d06c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::addRef() */

longlong __thiscall dice::ref2::rend::TextureHandlerTarga::addRef(TextureHandlerTarga *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


