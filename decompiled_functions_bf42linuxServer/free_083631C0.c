// Original: free
// Cleaned: free
// Address: 0x083631C0


/* dice::ref2::MemoryAllocator::free(void*) */

void dice::ref2::MemoryAllocator::free(void *__ptr)

{
  if (__ptr != (void *)0x0) {
    m_memoryInfo._72_4_ = m_memoryInfo._72_4_ + -1;
    Malloc::free(__ptr);
    return;
  }
  return;
}

