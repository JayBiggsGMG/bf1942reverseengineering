/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::addRef
 * Entry: 0083bee0
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::addRef() */

longlong __thiscall dice::ref2::rend::BinkTextureHandler::addRef(BinkTextureHandler *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


