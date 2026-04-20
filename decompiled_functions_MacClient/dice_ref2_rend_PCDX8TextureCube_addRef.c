/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::addRef
 * Entry: 00841b2c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8TextureCube::addRef(PCDX8TextureCube *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  *(int *)(this + 0x18) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


