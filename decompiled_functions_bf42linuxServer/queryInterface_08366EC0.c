// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08366EC0


/* dice::ref2::MemoryPool::queryInterface(unsigned int) const */

MemoryPool * __thiscall dice::ref2::MemoryPool::queryInterface(MemoryPool *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (MemoryPool *)((param_1 != IID_IMemoryPool) - 1 & (uint)this);
  }
  return this;
}

