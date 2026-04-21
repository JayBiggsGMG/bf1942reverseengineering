// Original: free
// Cleaned: free
// Address: 0x083631F0


/* dice::ref2::MemoryAllocator::free(void*, char const*, unsigned int) */

void dice::ref2::MemoryAllocator::free(void *__ptr)

{
  m_memoryInfo._72_4_ = m_memoryInfo._72_4_ + -1;
  Malloc::free(__ptr);
  return;
}

