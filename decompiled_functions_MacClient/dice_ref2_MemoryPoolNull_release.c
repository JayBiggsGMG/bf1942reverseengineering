/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolNull::release
 * Entry: 0087ff04
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolNull::release() */

longlong __thiscall dice::ref2::MemoryPoolNull::release(MemoryPoolNull *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


