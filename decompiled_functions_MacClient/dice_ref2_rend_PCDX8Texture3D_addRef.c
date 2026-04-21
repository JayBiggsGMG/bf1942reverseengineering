/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::addRef
 * Entry: 008418f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8Texture3D::addRef(PCDX8Texture3D *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  *(int *)(this + 0x18) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


