// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0844C660


/* dice::ref2::rend::MemVertexBlock::queryInterface(unsigned int) const */

MemVertexBlock * __thiscall
dice::ref2::rend::MemVertexBlock::queryInterface(MemVertexBlock *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IVertexBlock)) {
    this = (MemVertexBlock *)((param_1 != IID_IMemVertexBlock) - 1 & (uint)this);
  }
  return this;
}

