/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::release
 * Entry: 008440b4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::release() */

longlong __thiscall dice::ref2::rend::DX8SysmemVertexBlock::release(DX8SysmemVertexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8SysmemVertexBlock *)0x0)) {
    ~DX8SysmemVertexBlock(this);
    operator_delete(this);
  }
  return lVar1;
}


