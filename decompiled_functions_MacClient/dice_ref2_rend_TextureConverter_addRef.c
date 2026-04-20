/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureConverter::addRef
 * Entry: 0083cf68
 * Naming: semantic
 */


/* dice::ref2::rend::TextureConverter::addRef() */

longlong __thiscall dice::ref2::rend::TextureConverter::addRef(TextureConverter *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


