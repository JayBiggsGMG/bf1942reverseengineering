// Original: resizeDynamic
// Cleaned: resizeDynamic
// Address: 0x0844C150


/* dice::ref2::rend::MemIndexBlock::resizeDynamic(unsigned int) */

void __thiscall dice::ref2::rend::MemIndexBlock::resizeDynamic(MemIndexBlock *this,uint param_1)

{
  if (param_1 / *(uint *)(this + 0x14) <= *(uint *)(this + 0x10)) {
    return;
  }
  *(uint *)(this + 0x10) = param_1 / *(uint *)(this + 0x14);
  alloc(this);
  return;
}

