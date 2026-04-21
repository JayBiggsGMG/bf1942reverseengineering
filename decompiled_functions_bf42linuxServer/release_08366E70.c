// Original: release
// Cleaned: release
// Address: 0x08366E70


/* dice::ref2::MemoryPool::release() */

int __thiscall dice::ref2::MemoryPool::release(MemoryPool *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    if (*(int *)(this + 0x18) == 0) {
      if (this != (MemoryPool *)0x0) {
        (**(code **)(*(int *)this + 0x24))(this);
      }
    }
    else {
      (**(code **)(*(int *)this + 0x20))(this);
      Malloc::free(this);
    }
  }
  return iVar1;
}

