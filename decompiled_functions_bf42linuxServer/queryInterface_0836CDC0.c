// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0836CDC0


/* dice::ref2::MemoryPoolNull::queryInterface(unsigned int) const */

MemoryPoolNull * __thiscall
dice::ref2::MemoryPoolNull::queryInterface(MemoryPoolNull *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (MemoryPoolNull *)((param_1 != IID_IMemoryPool) - 1 & (uint)this);
  }
  return this;
}

