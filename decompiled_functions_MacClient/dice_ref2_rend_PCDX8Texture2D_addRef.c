/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::addRef
 * Entry: 0084167c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8Texture2D::addRef(PCDX8Texture2D *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  *(int *)(this + 0x18) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


