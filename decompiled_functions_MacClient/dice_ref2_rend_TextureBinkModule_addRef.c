/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureBinkModule::addRef
 * Entry: 0083bd10
 * Naming: semantic
 */


/* dice::ref2::rend::TextureBinkModule::addRef() */

longlong __thiscall dice::ref2::rend::TextureBinkModule::addRef(TextureBinkModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


