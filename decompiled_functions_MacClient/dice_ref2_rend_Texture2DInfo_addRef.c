/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture2DInfo::addRef
 * Entry: 008459a4
 * Naming: semantic
 */


/* dice::ref2::rend::Texture2DInfo::addRef() */

longlong __thiscall dice::ref2::rend::Texture2DInfo::addRef(Texture2DInfo *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


