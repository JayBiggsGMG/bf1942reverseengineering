/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::addRef
 * Entry: 00840e60
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8Renderer::addRef(PCDX8Renderer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


