/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureCubeInfo::addRef
 * Entry: 00845b14
 * Naming: semantic
 */


/* dice::ref2::rend::TextureCubeInfo::addRef() */

longlong __thiscall dice::ref2::rend::TextureCubeInfo::addRef(TextureCubeInfo *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


