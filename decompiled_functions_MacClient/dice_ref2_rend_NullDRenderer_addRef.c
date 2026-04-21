/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::addRef
 * Entry: 008424d8
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::addRef() */

longlong __thiscall dice::ref2::rend::NullDRenderer::addRef(NullDRenderer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


