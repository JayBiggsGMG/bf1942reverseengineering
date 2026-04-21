// Original: alloc
// Cleaned: func_08363100
// Address: 0x08363100


/* dice::ref2::MemoryAllocator::alloc(unsigned int) */

void dice::ref2::MemoryAllocator::alloc(uint param_1)

{
  m_memoryInfo._68_4_ = m_memoryInfo._68_4_ + 1;
  m_memoryInfo._72_4_ = m_memoryInfo._72_4_ + 1;
  Malloc::malloc(param_1);
  return;
}

