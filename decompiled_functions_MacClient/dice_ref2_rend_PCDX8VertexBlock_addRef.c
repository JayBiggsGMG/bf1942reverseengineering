/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::addRef
 * Entry: 00841f98
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8VertexBlock::addRef(PCDX8VertexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


