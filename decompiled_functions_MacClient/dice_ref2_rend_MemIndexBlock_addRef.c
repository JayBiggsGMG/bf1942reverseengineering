/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::addRef
 * Entry: 00842538
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::addRef() */

longlong __thiscall dice::ref2::rend::MemIndexBlock::addRef(MemIndexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


