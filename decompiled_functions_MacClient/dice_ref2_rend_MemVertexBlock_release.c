/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::release
 * Entry: 00842618
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::release() */

longlong __thiscall dice::ref2::rend::MemVertexBlock::release(MemVertexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemVertexBlock *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


