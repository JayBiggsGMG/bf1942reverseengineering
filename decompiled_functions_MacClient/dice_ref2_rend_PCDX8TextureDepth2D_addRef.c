/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::addRef
 * Entry: 00841d10
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8TextureDepth2D::addRef(PCDX8TextureDepth2D *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14);
  *(int *)(this + 0x14) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


