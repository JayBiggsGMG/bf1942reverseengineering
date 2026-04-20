/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::release
 * Entry: 008422a8
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::release() */

longlong __thiscall dice::ref2::rend::NullDRenderer::release(NullDRenderer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NullDRenderer *)0x0)) {
    ~NullDRenderer(this);
    operator_delete(this);
  }
  return lVar1;
}


