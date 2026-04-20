/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureModule::addRef
 * Entry: 0083ce7c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureModule::addRef() */

longlong __thiscall dice::ref2::rend::TextureModule::addRef(TextureModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


