/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::addRef
 * Entry: 00842604
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::addRef() */

longlong __thiscall dice::ref2::rend::MemVertexBlock::addRef(MemVertexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


