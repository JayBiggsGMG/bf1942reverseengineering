/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::addRef
 * Entry: 0083cf90
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::addRef() */

longlong __thiscall dice::ref2::rend::TextureHandlerCube::addRef(TextureHandlerCube *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


