/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::release
 * Entry: 003945cc
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::release() */

longlong __thiscall dice::ref2::MemoryPool::release(MemoryPool *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    if (*(int *)(this + 0x18) == 0) {
      if (this != (MemoryPool *)0x0) {
        (**(code **)(*(int *)this + 0x24))();
      }
    }
    else {
      (**(code **)(*(int *)this + 0x20))();
      Malloc::free(this);
    }
  }
  return lVar1;
}


