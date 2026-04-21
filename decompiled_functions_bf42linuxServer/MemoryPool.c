// Original: MemoryPool
// Cleaned: MemoryPool
// Address: 0x08366A00


/* dice::ref2::MemoryPool::MemoryPool() */

void __thiscall dice::ref2::MemoryPool::MemoryPool(MemoryPool *this)

{
  this[0x11] = (MemoryPool)0x0;
  *(undefined ***)this = &PTR_addRef_086ef7c8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 1;
  g_memPoolsAllocatedCnt = g_memPoolsAllocatedCnt + 1;
  return;
}

