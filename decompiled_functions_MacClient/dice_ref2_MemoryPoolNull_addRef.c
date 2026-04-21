/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::addRef
 * Entry: 0088014c
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::addRef() */

longlong __thiscall dice::ref2::MemoryPoolNull::addRef(MemoryPoolNull *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


