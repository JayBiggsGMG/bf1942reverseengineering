/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::release
 * Entry: 0087fcec
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::release() */

longlong __thiscall dice::ref2::MemoryPoolIndexable::release(MemoryPoolIndexable *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemoryPoolIndexable *)0x0)) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return lVar1;
}


