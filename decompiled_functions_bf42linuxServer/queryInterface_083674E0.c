// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083674E0


/* dice::ref2::MemoryPoolIndexable::queryInterface(unsigned int) const */

MemoryPoolIndexable * __thiscall
dice::ref2::MemoryPoolIndexable::queryInterface(MemoryPoolIndexable *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (MemoryPoolIndexable *)((param_1 != IID_IMemoryPool) - 1 & (uint)this);
  }
  return this;
}

