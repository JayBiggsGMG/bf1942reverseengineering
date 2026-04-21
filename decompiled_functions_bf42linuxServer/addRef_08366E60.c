// Original: addRef
// Cleaned: addRef
// Address: 0x08366E60


/* dice::ref2::MemoryPool::addRef() */

void __thiscall dice::ref2::MemoryPool::addRef(MemoryPool *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

