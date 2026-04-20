/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::addRef
 * Entry: 0083e9a4
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::addRef() */

longlong __thiscall dice::ref2::rend::ShaderHandler::addRef(ShaderHandler *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


