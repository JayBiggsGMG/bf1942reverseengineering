/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::addRef
 * Entry: 0083d058
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::addRef() */

longlong __thiscall dice::ref2::rend::TextureHandlerRTX::addRef(TextureHandlerRTX *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


