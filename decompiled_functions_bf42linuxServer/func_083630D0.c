// Original: alloc
// Cleaned: func_083630D0
// Address: 0x083630D0


/* dice::ref2::MemoryAllocator::alloc(unsigned int, char const*, unsigned int) */

void dice::ref2::MemoryAllocator::alloc(uint param_1,char *param_2,uint param_3)

{
  m_memoryInfo._68_4_ = m_memoryInfo._68_4_ + 1;
  m_memoryInfo._72_4_ = m_memoryInfo._72_4_ + 1;
  Malloc::malloc(param_1);
  return;
}

