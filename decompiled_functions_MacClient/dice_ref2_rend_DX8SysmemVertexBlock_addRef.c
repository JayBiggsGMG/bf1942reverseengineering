/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::addRef
 * Entry: 008440a0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::addRef() */

longlong __thiscall dice::ref2::rend::DX8SysmemVertexBlock::addRef(DX8SysmemVertexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


