// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0844C210


/* dice::ref2::rend::MemIndexBlock::queryInterface(unsigned int) const */

MemIndexBlock * __thiscall
dice::ref2::rend::MemIndexBlock::queryInterface(MemIndexBlock *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IIndexBlock)) {
    this = (MemIndexBlock *)((param_1 != IID_IMemIndexBlock) - 1 & (uint)this);
  }
  return this;
}

