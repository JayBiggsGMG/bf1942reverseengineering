/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::addRef
 * Entry: 0083c04c
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::addRef() */

longlong __thiscall dice::ref2::rend::MemTexture2D::addRef(MemTexture2D *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


