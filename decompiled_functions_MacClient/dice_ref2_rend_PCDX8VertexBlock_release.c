/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::release
 * Entry: 00841fac
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::release() */

longlong __thiscall dice::ref2::rend::PCDX8VertexBlock::release(PCDX8VertexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8VertexBlock *)0x0)) {
    ~PCDX8VertexBlock(this);
    operator_delete(this);
  }
  return lVar1;
}


