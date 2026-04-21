/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::addRef
 * Entry: 0087fcd8
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::addRef() */

longlong __thiscall dice::ref2::MemoryPoolIndexable::addRef(MemoryPoolIndexable *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


