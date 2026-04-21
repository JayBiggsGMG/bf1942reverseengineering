/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::release
 * Entry: 008409f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::release() */

longlong __thiscall dice::ref2::rend::PCDX8Renderer::release(PCDX8Renderer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8Renderer *)0x0)) {
    ~PCDX8Renderer(this);
    operator_delete(this);
  }
  return lVar1;
}


