/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::addRef
 * Entry: 0083bec4
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::addRef() */

longlong __thiscall dice::ref2::rend::BinkTexture::addRef(BinkTexture *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  *(int *)(this + 0x20) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


